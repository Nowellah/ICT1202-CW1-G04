 Testing Table - cw1_g04.c
| Test Case | Input | Problem | Expected Outcomes | Observed Outcomes | Improvement | 
|-|---|---|---|---|---|
|1| None | Compilation of latest code from GitHub | Program compiles and asks for savings and months | First pull failed to compile: version control conflict marker in file on lines 49, 73, 77. After fix was pushed and pulled again, program compiled and ran successfully. | Remove conflict markers before committing and always compile before pushing |
|2| Savings: 499999, Months:5 | Borderline eligibility check | "NOT ELIGIBLE" with a reason | Behaved as expected | Not required |
|3|  Savings:400000 months>=6|  savings below minimum versus legit period|  No repetition of sentences|Two similar statements was executed at ago  |  Add a break after printf function in the NOT ELIGIBLE under case 3 to avoid fall-through (after line 62). |
|4| saving: 50000000 Months:600|Ambiguous format specifier %lld to represent a long data type variable (line 67)|ELIGIBLE max_loan:UGX150000000.|ELIGIBLE max_loan:UGX150000000.|use %ld instead of %lld|
|5|savings: 600000.00 Months: 7 and savings:600000 Months: 6.7|Float values|"Rejcted;saving balance must be a whole number between 0 and 50,000,000.|As expected "Rejcted;saving balance must be a whole number between 0 and 50,000,000"|No changes needed|
|5|Savings:Hello! |Testing strings|"Rejcted;saving balance must be a whole number between 0 and 50,000,000"|"Rejcted;saving balance must be a whole number between 0 and 50,000,000"|As expected|
|6|Savings: 500000 Months: 6|Both conditions exactly at the limit|ELIGIBLE and prints the Receipt|Prints ELIGIBILITY message and shows Maximum loan amount|No changes expected|
|7|Savings: 0 Months: 0|Both conditions fail|Decision:NOT ELIGIBLE(saving below 500,000 and membership below 6 months)|Decision:NOT ELIGIBLE(saving below 500,000 and membership below 6 months)|No changes expected|
|8|Savings:-1|invalid:negative interers|"Rejected: Savings balance must be a whole number from 0 to 50,000,000 UGX and no receipt|"Rejected: Savings balance must be a whole number from 0 to 50,000,000 UGX"|Worked as expected|
|9|Savings:800000 Months: 601|invalid:Months above limit|"Rejected: Savings balance must be a whole number from 0 to 50,000,000 UGX"|"Rejected: Savings balance must be a whole number from 0 to 50,000,000 UGX"|worked as expected|
|10|savings: 499999 Months: 6|savings just below the limit|Decision:NOT ELIGIBLE(saving below 500,000)|Decision:NOT ELIGIBLE(saving below 500,000) Decision:NOT ELIGIBLE(saving below 500,000 and membership below 6 months)|Add a "break" after case 3 (line 62)|




##Evidence
## test1

![Test case 1](NuwaherezaDavis_test/test1.png)

## test4

![Test case 4](NuwaherezaDavis_test/test15.png)

## test5a

![Test case 5a](NuwaherezaDavis_test/test5a.png)

## test5b

![Test case 5b](NuwaherezaDavis_test/test5b.png)

## test6

![Test case 6](NuwaherezaDavis_test/test6.png)

## test7

![Test case 7](NuwaherezaDavis_test/test7.png)

## test8

![Test case 8](NuwaherezaDavis_test/test8.png)

## test9

![Test case 9](NuwaherezaDavis_test/test9.png)

## test10

![Test case 10](NuwaherezaDavis_test/test10.png)

## test11

![Test case 11](NuwaherezaDavis_test/test11.png)

## test12

![Test case 12](NuwaherezaDavis_test/test12.png)

## test13

!![Test case 13](NuwaherezaDavis_test/test13.png)

## tets14

![Test case 14](NuwaherezaDavis_test/test14.png)

## test15

![Test case 15](NuwaherezaDavis_test/test16.png)



