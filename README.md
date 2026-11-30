# PakVerify ID Validator

## Problem description
Forms and offices in Pakistan collect CNIC, mobile and card numbers, and typing mistakes are common. PakVerify is a menu-driven C++ program that checks whether these numbers are correctly formatted and explains why a number is invalid.

## Features
1. **CNIC check:** exactly 13 digits, with the gender shown from the last digit (odd = male, even = female).
2. **Mobile number check:** accepts `03XXXXXXXXX` or `+923XXXXXXXXX`, with clear error messages.
3. **Card number check:** 13 to 19 digits, verified with the Luhn algorithm.
4. **Session summary:** total checks, valid, invalid, and the count for each type.

## How to compile and run
    g++ main.cpp -o project
    ./project

On Windows, run `project.exe` instead of `./project`.

## Sample usage
Screenshots of the program running are in the `screenshots` folder, and the flowchart is in `docs/flowchart.png`.

## Test cases
See [tests/test-cases.md](tests/test-cases.md)

## Limitations
The program checks format only, not whether the person or card really exists. Nothing the user types is stored or saved. All test data is fictional.

## Author
Attiqa Ghumro | CMS: 133-26-0001 | Sukkur IBA University

Vlog: https://youtu.be/fco3AnesUEY?si=MCHS4RGXLQzF6-wi