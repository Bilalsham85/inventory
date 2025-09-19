# Spare Parts Inventory Checker

This simple C program simulates a spare parts inventory system.
When run, it:

Greets the user with a welcome message.

Continuously prompts the user to enter the name of a part.

Checks the entered part against a predefined list of available parts:

hydraulic pump

PLC module

servo motor

If the part is found, it confirms availability and terminates the program.

If the part is not found, it informs the user and asks again.

Key Features

Uses an array of known parts for inventory lookup.

Accepts user input dynamically via fgets.

Removes trailing newline characters from input for accurate comparison.

Provides clear feedback messages for available/unavailable parts.

Example Run
Hej. Welcome to the spare parts inventory.
Which part do you need? servo motor
yes This part is available in inventory.
