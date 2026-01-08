# Banking Interest Simulator

## Project Aim
This project simulates banking interest calculation using a yearly compound interest model.  
It allows the user to calculate the final account balance by adding interest to the principal amount for a specified number of years.

## How It Works (Algorithm Steps)
1. Ask the user to enter:
   - Principal amount
   - Rate of interest (percentage)
   - Number of years
2. Read values using `scanf`
3. Store principal as initial balance
4. Run a loop once for each year
5. In each iteration:
   - Calculate interest for the current balance
   - Add interest to balance
   - Update balance
6. Repeat until all years are completed
7. Print the final balance

## Formula Used
```
Yearly Interest = balance × (rate / 100)
balance = balance + interest
```

## Input Example
```
Principal: 10000
Rate: 5
Years: 3
```

## Output Example
```
Balance after Year 1: 10500.00
Balance after Year 2: 11025.00
Balance after Year 3: 11576.25

Final Balance after 3 years: 11576.25
```

## Technologies Used
- C Programming Language
- `stdio.h`
- Loops, arithmetic operations, and formatted output

## How to Run the Project
1. Compile the code using a C compiler:
   ```
   gcc banking.c -o banking
   ```
2. Run the executable:
   ```
   ./banking
   ```

## Project Features
- Year-wise interest calculation
- Displays updated balance after each year
- Simple and interactive console input/output
- Uses compound interest logic

## Future Enhancements (Optional)
- Add monthly interest calculation
- Create a menu-driven interface
- Save transaction results to a file
- Add input validation for negative values

## Author
Prakash Kumar
