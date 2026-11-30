# pakverify-id-validator

Problem Description: Forms and offices in Pakistan collect CNICs, mobile and card numbers, and typing mistakes are common. PakVerify is a menu-driven program that checks whether these numbers are correctly entered and explains why a number is invalid.



Features:

1. CNIC check: Exactly 13 digits, gender shown from the last digit ( odd=male, even=female).
2. Mobile number check: accepts 03XXXXXXXXX or +923XXXXXXXXX, with clear error messages.
3. Card number check: 13 to 19 digits, verified with the Luhn Algorithm.
4. Session summary: total checks, valid, invalid, and count for each type.


How to compile and run:

g++ main.cpp -o project

./project        (on Windows: project.exe)



Sample usage:

Screenshots of the program running are in the screenshots folder.



Test cases:

See tests/test-cases.md



Limitations:

The program checks format only, not whether the person or card really exists. Nothing the user types is stored or saved. All test data is fictional.


Vlog: https://youtu.be/fco3AnesUEY?si=MCHS4RGXLQzF6-wi

Author:

Attiqa Ghumro | CMS: 133-26-0001 | Sukkur IBA University

