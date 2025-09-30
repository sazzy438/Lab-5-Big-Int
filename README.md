# CMPT 275 Laboratory 5

In C/C++ on the x86_64 architecture the largest int value is 2147483647.
Similarly, the largest long value is 9223372036854775807. If the sum of two
positive ints or longs is greater than these values, the result will not be
correct. One way to store and manipulate large integers is to store each
individual decimal (base 10) digit of a number in an array. Complete a program
that inputs two positive integers of, at most, 30 digits, and prints the
numbers and their sum. If the sum of the numbers has more than 30 digits,
output the sum along with an appropriate overflow message.

For the full specification refer to the lab assignment.

## Cloning (Downloading your assignment)

Start your lab by cloning this repository:
```bash
$> git clone https://submit.cs.kingsu.ca/PATH/TO/YOUR/REPO.git
```
***Note:*** The URL for your repo can be found at https://submit.cs.kingsu.ca.

## bigInt
### Building

Compile your lab assignment:

```bash
$> clang++ -c main.cpp -o main.o            # compile main.cpp into an object file main.o
$> clang++ -c bigInt.cpp -o bigInt.o        # compile bigInt.cpp into an object file bigInt.o
$> clang++ main.o bigInt.o -o bigInt        # link the object code into an executable
```

or 

```bash
$> clang++ *.cpp -o bigInt                # compile and link in one step
```

### Running
To execute your program:
```bash 
  $> ./bigInt
```

## How to submit

Add your changes to the local git repo:
```bash 
$> git add bigInt.cpp answers.txt
```

Commit your changes to the repo:
```bash 
$> git commit -m "My big integer API"
```

Finally, ***push*** (submit) your changes to submit.cs.kingsu.ca:
```bash 
$> git push
```

