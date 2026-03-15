# Degree to Radian Converter

**Author**: Henadii Chalyi  
**Institution**: TU Wien  
**Purpose**: A simple educational project created to practice programming skills (C++ & Python) and repeat fundamental mathematics concepts like radians, degrees, and quadrants.

## Overview

This command-line application converts an angle from degrees to radians and prints a simulated visual graph demonstrating its position (quadrants or axes) in a 2D Cartesian coordinate system. 

It is designed using only standard libraries to stay as portable and straightforward as possible. Additionally, the application correctly identifies angles expressed exactly with Pi ($\pi$) (e.g. `PI/2`, `3PI/4`) if the angle given is an integer. 

The console will stay open to show you the result until you press any button (`Enter`) to exit.

## Project Structure

This repository includes two independent implementations that behave identically:
1. **C++ Implementation**: Found in the `cpp/` folder.
2. **Python Implementation**: Found in the `python/` folder.

## How to Run

### Python Version
Requirements: Python 3.x installed on your computer.

1. Open a terminal or command prompt.
2. Navigate to the `python` directory:
   ```bash
   cd python
   ```
3. Run the script using Python:
   ```bash
   python degree_converter.py
   ```

### C++ Version
Requirements: A standard C++ compiler like `g++` or `clang++`.

1. Open a terminal or command prompt.
2. Navigate to the `cpp` directory:
   ```bash
   cd cpp
   ```
3. Compile the code:
   ```bash
   g++ -std=c++11 degree_converter.cpp -o degree_converter
   ```
4. Run the generated executable:
   - On Windows: `degree_converter.exe`
   - On Mac/Linux/WSL: `./degree_converter`

## Example Output
```
==========================================
   Degree to Radian Converter
==========================================
Author: Henadii Chalyi - TU Wien
Purpose: Mathematics and Programming Practice

Enter the angle in degrees: 135

[+] Angle in degrees: 135°
[+] Angle in radians: 2.356194 rad
[+] Exact radians:    3PI/4
[+] Normalized angle: 135°

Position: Quadrant II

          y
          |
      II  |  I
   *      |
----------+---------- x
          |
     III  |  IV
          |

Press Enter to exit...
```

## License
This project is open-source and released under the MIT License.
