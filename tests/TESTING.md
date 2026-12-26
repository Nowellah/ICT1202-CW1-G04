 Testing Table - cw1_g04.c
| Test Case | Input | Problem | Expected Outcomes | Observed Outcomes | Improvement | Responsible User |
|---|---|---|---|---|---|---|
| 1 | None | Compilation of latest code from GitHub | Program compiles and asks for savings and months | First pull failed to compile: version control conflict marker in file on lines 49, 73, 77. After fix was pushed and pulled again, program compiled and ran successfully. | Remove conflict markers before committing and always compile before pushing | sergioosh & magumeican |
| 2 | Savings: 499999, Months:5 | Borderline eligibility check | "NOT ELIGIBLE" with a reason | Behaved as expected | Not required | sergioosh & magumeican |
| 3 |  Savings:400000 months/>=6|  savings below minimum versus legit period|  No repetition of sentences|Two similar statements was executed at ago  |  Add a break after printf function|  sergioosh & magumeican|