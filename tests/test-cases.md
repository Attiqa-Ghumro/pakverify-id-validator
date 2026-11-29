Test Cases



| Test | Purpose | Input | Expected result | Actual result | Pass/Fail |

|---|---|---|---|---|---|

| 1 | Normal operation | CNIC 3520212345671 | Valid, gender: M | Valid, gender: M | Pass|

| 2 | Boundary case | CNIC 352021234567 (12 digits) | Invalid, 12 digits | Invalid, 12 digits| Pass |

| 3 | Invalid input | Mobile 0300ABC4567 | Contains a letter, invalid number | Contains a letter, invalid number | Pass |

| 4 | Feature-specific | Card 4111111111111111 | Valid card number | Valid card number | Pass |

| 5 | Error / edge scenario | Menu choice 9 | Invalid choice message, menu shown again | Invalid choice. Try again.. | Pass |



All data used is fictional. 4111111111111111 is a public test card number.

