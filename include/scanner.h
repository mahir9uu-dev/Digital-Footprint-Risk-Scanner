#ifndef SCANNER_H
#define SCANNER_H

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>

#define MAX 100

// Function declarations
int is_valid_email(char email[]);
void extract_domain(char email[], char domain[]);
int check_disposable(char domain[]);
int check_trusted(char domain[]);
int check_suspicious_username(char email[]);
int check_length(char email[]);
int calculate_risk(char email[]);
void classify_risk(int score);
void recommendations(int score);

#endif