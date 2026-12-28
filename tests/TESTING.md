 Testing Table - cw1_g04.c
| Test Case | Input | Problem | Expected Outcomes | Observed Outcomes | Improvement | 
|---|---|---|---|---|---|
| 1 | None | Compilation of latest code from GitHub | Program compiles and asks for savings and months | First pull failed to compile: version control conflict marker in file on lines 49, 73, 77. After fix was pushed and pulled again, program compiled and ran successfully. | Remove conflict markers before committing and always compile before pushing |
| 2 | Savings: 499999, Months:5 | Borderline eligibility check | "NOT ELIGIBLE" with a reason | Behaved as expected | Not required |
| 3 |  Savings:400000 months>=6|  savings below minimum versus legit period|  No repetition of sentences|Two similar statements was executed at ago  |  Add a break after printf function in the NOT ELIGIBLE under case 3 to avoid fall-through (after line 62). |
|4 | saving: 50000000 Months:600|Ambiguous format specifier %lld to represent a long data type variable (line 67)|ELIGIBLE max_loan:UGX150000000.|ELIGIBLE max_loan:UGX150000000.|use %ld instead of %lld|
|5 |savings: 600000.00 Months: 7 and savings:600000 Months: 6.7|Float values|"Rejcted;saving balance must be a whole number between 0 and 50,000,000.|As expected "Rejcted;saving balance must be a whole number between 0 and 50,000,000"|No changes needed|
|5 |Savings:Hello! |Testing strings|"Rejcted;saving balance must be a whole number between 0 and 50,000,000"|"Rejcted;saving balance must be a whole number between 0 and 50,000,000"|As expected|
|6 |Savings: 500000 Months: 6|Both conditions exactly at the limit|
==========LOAN SLIP==========
Decision:ELIGIBLE
Maximum loan:UGX1500000
===============================|
==========LOAN SLIP==========
Decision:ELIGIBLE
Maximum loan:UGX1500000
===============================|No changes expected|
