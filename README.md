# Airgead Banking Investment Calculator

A C++ console application created for CS-210 that calculates compound interest growth over time and compares investment balances with and without monthly deposits.

## Project Files
* `InvestmentCalculator.h` - Class definition and function declarations for `InvestmentCalculator`
* `InvestmentCalculator.cpp` - Implementation of compound interest calculations and formatted report displays
* `AirgeadBanking.cpp` - Main driver file that handles user input, validation, and program execution

---

## Project Reflection

### Summarize the project and what problem it was solving.
For this project, I built a C++ console application for Airgead Banking that calculates how an investment grows over time with compound interest. The program takes in a user's initial investment amount, monthly deposit, annual interest rate, and number of years, then generates two yearly reports: one showing growth without additional monthly deposits and one showing growth with monthly deposits. It solves the problem of helping someone quickly see how consistent monthly contributions and compound interest affect their savings over time without having to do the math by hand.

### What did you do particularly well?
I did a good job organizing the program cleanly into separate files instead of putting everything into one place. Separating the `InvestmentCalculator` class into `InvestmentCalculator.h`, `InvestmentCalculator.cpp`, and `AirgeadBanking.cpp` made the whole project much easier to follow and debug. I also made sure to validate user inputs like the initial investment and interest rate so the program would not break or produce bad results if someone typed in invalid numbers, and writing out my pseudocode ahead of time really helped keep the class structure and calculation loops on track.

### Where could you enhance your code? How would these improvements make your code more efficient, secure, and so on?
One area I could improve is making the input validation even stricter, such as catching non-numeric entries like letters or symbols so the input stream does not fail or get stuck in an infinite loop. I could also add an option to save the yearly reports to a text or CSV file instead of only printing them to the console, which would make the tool more practical to use. For accuracy, I could also look into using a fixed-point or currency-specific approach instead of standard floating-point math to avoid tiny rounding issues over long investment periods.

### Which pieces of the code did you find most challenging to write, and how did you overcome this? What tools or resources are you adding to your support network?
The trickiest part for me was getting the monthly compounding calculations inside the loops to line up accurately with the yearly totals, especially when switching between the report without monthly deposits and the one with monthly deposits. Formatting the console tables so the columns stayed aligned cleanly also took some trial and error. I worked through it by mapping out the logic in pseudocode first, testing small values by hand to verify the math, and stepping through the code line by line to catch where values were resetting or carrying over. Moving forward, I am keeping C++ documentation sites, zyBooks reference material, and my IDE's debugger in my support network whenever I run into logic or formatting bugs.

### What skills from this project will be particularly transferable to other projects or coursework?
Breaking a program into header and implementation files using object-oriented design is something I know I will use in almost every future C++ or software development class. Practicing input validation, writing clean loops for financial or mathematical calculations, and planning out logic with pseudocode before jumping straight into coding are also habits that will carry over into any programming language I work with next.

### How did you make this program maintainable, readable, and adaptable?
I kept the program maintainable by using clear, descriptive names for my classes, functions, and variables so anyone reading the code can tell what each piece is doing without guessing. Splitting the logic into `InvestmentCalculator.h`, `InvestmentCalculator.cpp`, and `AirgeadBanking.cpp` means that if the interest formula or report layout ever needs to change, I only have to update that specific part of the class without rewriting the whole driver file. I also kept the formatting consistent and added comments where needed so it is easy to come back to later and expand.
