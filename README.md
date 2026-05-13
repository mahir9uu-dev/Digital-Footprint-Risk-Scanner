# Digital Footprint Risk Scanner

A C-based tool to assess the risk level of email addresses based on various security and validity criteria. This scanner evaluates emails for disposable domains, trusted providers, suspicious patterns, and overall strength to help users identify potential security risks in their digital footprint.

## Features

- **Email Validation**: Checks for proper email format.
- **Domain Analysis**: Identifies disposable emails and trusted providers.
- **Username Analysis**: Detects suspicious username patterns (e.g., excessive digits).
- **Length Strength**: Evaluates email length for security.
- **Risk Scoring**: Provides a weighted risk score out of 100.
- **Risk Classification**: Categorizes risk as Low, Medium, High, or Critical.
- **Recommendations**: Offers actionable advice based on the risk level.

## Installation

1. Clone the repository:
   ```
   git clone https://github.com/yourusername/Digital-Footprint-Risk-Scanner.git
   ```
2. Navigate to the project directory:
   ```
   cd Digital-Footprint-Risk-Scanner
   ```
3. Compile the code:
   ```
   gcc src/main.c -o build/scanner
   ```
4. Run the executable:
   ```
   ./build/scanner
   ```

## Usage

1. Run the program.
2. Enter an email address when prompted.
3. View the risk analysis, classification, and recommendations.

Example Output:
```
=== WELCOME TO DIGITAL FOOTPRINT RISK SCANNER ^EMAIL VALIDITY CHECKER^ ===

Enter Email: example@tempmail.com

[?] Email Format Check
[?] Domain Analysis
   ? Disposable email detected
[?] Username Analysis
   ? Normal username
[?] Email Strength Check
   ? Moderate

=== FINAL RISK REPORT ===
Risk Score: 80 / 100
?? CRITICAL RISK

=== RECOMMENDATIONS ===
- Change passwords immediately
- Enable 2FA on all accounts
- Avoid using this email publicly
- Check for data breaches manually
```

## Project Structure

```
Digital-Footprint-Risk-Scanner/
│
├── README.md
├── LICENSE
├── .gitignore
│
├── src/
│   ├── main.c
│
├── include/
│   ├── scanner.h
│
├── docs/
│   ├── Project_Report.pdf
│   ├── Presentation.pptx
│   ├── Screenshots/
│
├── assets/
│   ├── logo.png
│   ├── banner.png
│
├── output/
│   ├── sample_output.txt
│
└── build/
```

## Contributing

Contributions are welcome! Please fork the repository and submit a pull request.

## License

This project is licensed under the MIT License - see the [LICENSE](LICENSE) file for details.

## Contact

For questions or feedback, please open an issue on GitHub.