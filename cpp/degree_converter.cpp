/*
 * Degree to Radian Converter
 * Author: Henadii Chalyi
 * University: TU Wien
 * Purpose: Programming practice and math recapitulation.
 */

#include <iostream>
#include <cmath>
#include <string>
#include <limits>

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

// Function to calculate Greatest Common Divisor
long long gcd(long long a, long long b) {
    while (b != 0) {
        long long temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

// Function to format the radians exactly in terms of PI (if integer degrees)
std::string format_radians_pi(double degrees) {
    if (std::abs(degrees - std::round(degrees)) < 1e-9) {
        long long d = static_cast<long long>(std::round(degrees));
        if (d == 0) return "0";
        
        long long g = gcd(std::abs(d), 180);
        long long num = d / g;
        long long den = 180 / g;
        
        // Use "PI" as string to avoid Unicode compatibility issues on some consoles
        std::string pi_str = "PI"; 
        
        if (den == 1) {
            if (num == 1) return pi_str;
            if (num == -1) return "-" + pi_str;
            return std::to_string(num) + pi_str;
        } else {
            if (num == 1) return pi_str + "/" + std::to_string(den);
            if (num == -1) return "-" + pi_str + "/" + std::to_string(den);
            return std::to_string(num) + pi_str + "/" + std::to_string(den);
        }
    }
    return "";
}

// Function to draw an ASCII pseudo-plot of the given quadrant
void draw_quadrant(int quadrant, double deg) {
    std::string y_top = "          |";
    std::string quad12 = "      II  |  I";
    std::string marker_top = "          |";
    std::string x_axis = "----------+---------- x";
    std::string marker_bot = "          |";
    std::string quad34 = "     III  |  IV";
    std::string y_bot = "          |";

    if (quadrant == 1) {
        marker_top = "          |      *";
    } else if (quadrant == 2) {
        marker_top = "   *      |";
    } else if (quadrant == 3) {
        marker_bot = "   *      |";
    } else if (quadrant == 4) {
        marker_bot = "          |      *";
    } else if (deg == 0.0) {
        x_axis = "----------+----*----- x";
    } else if (deg == 90.0) {
        y_top = "          *";
    } else if (deg == 180.0) {
        x_axis = "----*-----+---------- x";
    } else if (deg == 270.0) {
        y_bot = "          *";
    }

    std::cout << "          y\n";
    std::cout << y_top << "\n";
    std::cout << quad12 << "\n";
    std::cout << marker_top << "\n";
    std::cout << x_axis << "\n";
    std::cout << marker_bot << "\n";
    std::cout << quad34 << "\n";
    std::cout << y_bot << "\n\n";
}

// Helper to pause the application before exiting
void wait_for_exit() {
    std::cout << "Press Enter to exit..." << std::endl;
    // Clear any error flags
    std::cin.clear();
    // Ignore any remaining characters in the input buffer
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    // Wait for the Enter key press
    std::cin.get();
}

int main() {
    std::cout << "==========================================\n";
    std::cout << "   Degree to Radian Converter\n";
    std::cout << "==========================================\n";
    std::cout << "Author: Henadii Chalyi - TU Wien\n";
    std::cout << "Purpose: Mathematics and Programming Practice\n\n";

    std::cout << "Enter the angle in degrees: ";
    double degrees;
    
    // Check if input is a valid number
    if (!(std::cin >> degrees)) {
        std::cout << "\nInvalid input. Please enter a numerical value." << std::endl;
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        
        std::cout << "\nPress Enter to exit..." << std::endl;
        std::cin.get();
        return 1;
    }

    double radians = degrees * M_PI / 180.0;
    std::cout << "\n[+] Angle in degrees: " << degrees << "°\n";
    std::cout << "[+] Angle in radians: " << radians << " rad\n";

    // Attempt to parse out an exact PI format representation
    std::string pi_format = format_radians_pi(degrees);
    if (!pi_format.empty()) {
        std::cout << "[+] Exact radians:    " << pi_format << "\n";
    }

    // Normalize angle to [0, 360)
    double normalized_deg = std::fmod(degrees, 360.0);
    if (normalized_deg < 0) {
        normalized_deg += 360.0;
    }

    std::cout << "[+] Normalized angle: " << normalized_deg << "°\n\n";

    int quadrant = 0;
    std::string position;

    // Determine the position
    if (normalized_deg == 0.0) {
        position = "Positive X-axis";
    } else if (normalized_deg > 0.0 && normalized_deg < 90.0) {
        position = "Quadrant I";
        quadrant = 1;
    } else if (normalized_deg == 90.0) {
        position = "Positive Y-axis";
    } else if (normalized_deg > 90.0 && normalized_deg < 180.0) {
        position = "Quadrant II";
        quadrant = 2;
    } else if (normalized_deg == 180.0) {
        position = "Negative X-axis";
    } else if (normalized_deg > 180.0 && normalized_deg < 270.0) {
        position = "Quadrant III";
        quadrant = 3;
    } else if (normalized_deg == 270.0) {
        position = "Negative Y-axis";
    } else if (normalized_deg > 270.0 && normalized_deg < 360.0) {
        position = "Quadrant IV";
        quadrant = 4;
    }

    std::cout << "Position: " << position << "\n\n";
    
    // Draw the ASCII quadrant plot
    draw_quadrant(quadrant, normalized_deg);

    // Wait for keypress before closing the console
    wait_for_exit();

    return 0;
}
