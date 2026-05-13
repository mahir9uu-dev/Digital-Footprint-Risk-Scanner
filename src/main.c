#include "scanner.h"

// -----------------------------
// Email Validation
// -----------------------------
int is_valid_email(char email[]) {
    int at = -1, dot = -1;
    int len = strlen(email);

    for (int i = 0; i < len; i++) {
        if (email[i] == '@') at = i;
        if (email[i] == '.') dot = i;
    }

    return (at > 0 && dot > at + 1 && dot < len - 1);
}

// -----------------------------
// Extract Domain
// -----------------------------
void extract_domain(char email[], char domain[]) {
    int i, j = 0;
    for (i = 0; email[i] != '@'; i++);
    i++;
    while (email[i] != '\0') {
        domain[j++] = email[i++];
    }
    domain[j] = '\0';
}

// -----------------------------
// Check: Disposable Email
// -----------------------------
int check_disposable(char domain[]) {
    char *temp[] = {
        "mailinator.com", "tempmail.com",
        "10minutemail.com", "yopmail.com"
    };

    for (int i = 0; i < 4; i++) {
        if (strcmp(domain, temp[i]) == 0)
            return 1;
    }
    return 0;
}

// -----------------------------
// Check: Trusted Provider
// -----------------------------
int check_trusted(char domain[]) {
    char *trusted[] = {
        "gmail.com", "yahoo.com", "outlook.com"
    };

    for (int i = 0; i < 3; i++) {
        if (strcmp(domain, trusted[i]) == 0)
            return 1;
    }
    return 0;
}

// -----------------------------
// Check: Suspicious Username
// -----------------------------
int check_suspicious_username(char email[]) {
    int len = strlen(email);
    int digits = 0;

    for (int i = 0; i < len && email[i] != '@'; i++) {
        if (isdigit(email[i])) digits++;
    }

    if (digits > 4) return 1; // too many numbers ? suspicious
    return 0;
}

// -----------------------------
// Check: Length strength
// -----------------------------
int check_length(char email[]) {
    int len = strlen(email);

    if (len < 8) return 2;      // very weak
    else if (len < 12) return 1; // moderate
    else return 0;              // good
}

// -----------------------------
// Risk Engine (Weighted)
// -----------------------------
int calculate_risk(char email[]) {
    int risk = 0;
    char domain[50];

    extract_domain(email, domain);

    printf("\n[?] Email Format Check\n");
    if (!is_valid_email(email)) {
        printf("   ? Invalid email format\n");
        return 100;
    }

    printf("[?] Domain Analysis\n");

    // Disposable check
    if (check_disposable(domain)) {
        printf("   ? Disposable email detected\n");
        risk += 35;
    }

    // Trusted provider
    if (check_trusted(domain)) {
        printf("   ? Trusted provider\n");
        risk += 5;
    } else {
        printf("   ? Unknown/custom domain\n");
        risk += 15;
    }

    // Username analysis
    printf("[?] Username Analysis\n");
    if (check_suspicious_username(email)) {
        printf("   ? Suspicious username pattern\n");
        risk += 20;
    } else {
        printf("   ? Normal username\n");
        risk += 5;
    }

    // Length strength
    printf("[?] Email Strength Check\n");
    int length_flag = check_length(email);

    if (length_flag == 2) {
        printf("   ? Very short email\n");
        risk += 20;
    } else if (length_flag == 1) {
        printf("   ? Moderate\n");
        risk += 10;
    } else {
        printf("   ? Strong\n");
        risk += 3;
    }

    // Clamp to 100
    if (risk > 100) risk = 100;

    return risk;
}

// -----------------------------
// Risk Classification
// -----------------------------
void classify_risk(int score) {
    printf("\n=== FINAL RISK REPORT ===\n");
    printf("Risk Score: %d / 100\n", score);

    if (score >= 80)
        printf("?? CRITICAL RISK\n");
    else if (score >= 60)
        printf("?? HIGH RISK\n");
    else if (score >= 35)
        printf("?? MEDIUM RISK\n");
    else
        printf("?? LOW RISK\n");
}

// -----------------------------
// Recommendations
// -----------------------------
void recommendations(int score) {
    printf("\n=== RECOMMENDATIONS ===\n");

    if (score >= 80) {
        printf("- Change passwords immediately\n");
        printf("- Enable 2FA on all accounts\n");
        printf("- Avoid using this email publicly\n");
        printf("- Check for data breaches manually\n");
    }
    else if (score >= 60) {
        printf("- Strengthen account security\n");
        printf("- Avoid using suspicious email formats\n");
        printf("- Review linked accounts\n");
    }
    else if (score >= 35) {
        printf("- Improve email uniqueness\n");
        printf("- Limit public exposure\n");
    }
    else {
        printf("- Maintain current email validity\n");
    }
}

// -----------------------------
// MAIN
// -----------------------------
int main() {
    char email[MAX];

    printf("\n=== WELCOME TO DIGITAL FOOTPRINT RISK SCANNER ^EMAIL VALIDITY CHECKER^ ===\n");
    printf("Enter Email: ");
    scanf("%s", email);

    int score = calculate_risk(email);

    classify_risk(score);
    recommendations(score);

    return 0;
}