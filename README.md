# Projectile Motion Simulator

A C++ command-line program that simulates projectile motion using fundamental kinematics equations. Given an initial velocity and launch angle, it calculates time of flight, maximum height, and range, and prints a table of the object's position over time.

## Features

- Converts user input (degrees) to radians for use with `<cmath>` trig functions
- Calculates:
  - **Time of flight**: `T = (2 * vy0) / g`
  - **Max height**: `H = vy0^2 / (2 * g)`
  - **Range**: `R = vx0 * T`
- Prints a formatted trajectory table (time, x-position, y-position) at fixed time steps

## Assumptions

- No air resistance
- Flat ground (launch height = landing height)
- Constant gravitational acceleration, `g = 9.81 m/s^2`

## Build & Run

```bash
g++ -std=c++17 -Wall -o simulator main.cpp
./simulator
```

Example session:

```
Enter initial velocity (m/s): 20
Enter launch angle (degrees): 45

--- Results ---
Time of flight: 2.88 s
Max height:     10.19 m
Range:          40.77 m

   Time(s)      X(m)      Y(m)
   -------      ----      ----
      0.00      0.00      0.00
      0.50      7.07      5.84
      1.00     14.14      9.24
      1.50     21.21     10.18
      2.00     28.28      8.66
      2.50     35.36      4.70
```

## Possible Extensions

- Support for launch and landing at different heights
- Basic air resistance via numerical integration (Euler's method)
- Configurable time step and gravity (e.g. for other planets)
- Export trajectory data to CSV for plotting

## Skills Demonstrated

C++, functions and modular design, pass-by-reference, kinematics/physics derivation, formatted I/O (`<iomanip>`)
