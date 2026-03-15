import math
import sys

def gcd(a, b):
    while b != 0:
        a, b = b, a % b
    return a

def format_radians_pi(degrees):
    """
    Format the radians in terms of Pi if the angle in degrees is an integer
    or very close to an integer.
    """
    if abs(degrees - round(degrees)) < 1e-9:
        d = int(round(degrees))
        if d == 0:
            return "0"
        
        g = gcd(abs(d), 180)
        num = d // g
        den = 180 // g
        
        pi_str = "PI"
        
        if den == 1:
            if num == 1: return pi_str
            if num == -1: return f"-{pi_str}"
            return f"{num}{pi_str}"
        else:
            if num == 1: return f"{pi_str}/{den}"
            if num == -1: return f"-{pi_str}/{den}"
            return f"{num}{pi_str}/{den}"
    return ""

def draw_quadrant(quadrant, deg):
    """
    Draw a pseudo-graph in the console to show visually where the angle is.
    """
    y_top = "          |"
    quad12 = "      II  |  I"
    marker_top = "          |"
    x_axis = "----------+---------- x"
    marker_bot = "          |"
    quad34 = "     III  |  IV"
    y_bot = "          |"

    if quadrant == 1:
        marker_top = "          |      *"
    elif quadrant == 2:
        marker_top = "   *      |"
    elif quadrant == 3:
        marker_bot = "   *      |"
    elif quadrant == 4:
        marker_bot = "          |      *"
    elif deg == 0.0:
        x_axis = "----------+----*----- x"
    elif deg == 90.0:
        y_top = "          *"
    elif deg == 180.0:
        x_axis = "----*-----+---------- x"
    elif deg == 270.0:
        y_bot = "          *"

    print("          y")
    print(y_top)
    print(quad12)
    print(marker_top)
    print(x_axis)
    print(marker_bot)
    print(quad34)
    print(y_bot)
    print()

def main():
    print("==========================================")
    print("   Degree to Radian Converter")
    print("==========================================")
    print("Author: Henadii Chalyi - TU Wien")
    print("Purpose: Mathematics and Programming Practice\n")
    
    try:
        degrees_str = input("Enter the angle in degrees: ")
        degrees = float(degrees_str)
    except ValueError:
        print("\nInvalid input. Please enter a numerical value.")
        input("\nPress Enter to exit...")
        return

    radians = degrees * math.pi / 180.0
    print(f"\n[+] Angle in degrees: {degrees}°")
    print(f"[+] Angle in radians: {radians:.6f} rad")
    
    pi_format = format_radians_pi(degrees)
    if pi_format:
        print(f"[+] Exact radians:    {pi_format}")

    # Normalize the angle to be within [0, 360)
    normalized_deg = degrees % 360
    if normalized_deg < 0:
        normalized_deg += 360

    print(f"[+] Normalized angle: {normalized_deg}°\n")

    quadrant = 0
    position = ""

    if normalized_deg == 0:
        position = "Positive X-axis"
    elif 0 < normalized_deg < 90:
        position = "Quadrant I"
        quadrant = 1
    elif normalized_deg == 90:
        position = "Positive Y-axis"
    elif 90 < normalized_deg < 180:
        position = "Quadrant II"
        quadrant = 2
    elif normalized_deg == 180:
        position = "Negative X-axis"
    elif 180 < normalized_deg < 270:
        position = "Quadrant III"
        quadrant = 3
    elif normalized_deg == 270:
        position = "Negative Y-axis"
    elif 270 < normalized_deg < 360:
        position = "Quadrant IV"
        quadrant = 4

    print(f"Position: {position}\n")
    draw_quadrant(quadrant, normalized_deg)
    
    input("Press Enter to exit...")

if __name__ == "__main__":
    main()
