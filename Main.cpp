#include <iostream>
#include <cmath>
#include <iomanip>


void gettingInput(double &v0, double&angleDeg){
    
    std::cout << "Enter inital velocity (m/s): ";
    std::cin >> v0;
    std:: cout << "Enter launch angle (degrees): ";
    std::cin >> angleDeg;
}

double degreesToRadians(double degrees){
    const double PI = 3.14159265358979;
    return degrees * (PI / 180.0);
}


double calcTimeOfFlight(double vy0, double g){
    return (2 * vy0) / g;
}

double calcMaxHeight(double vy0, double g){
    return (vy0 * vy0) / (2 * g);
}

double calcRange(double vx0, double T){
    return vx0 * T;
}

void printTrajectoryTable(double vx0, double vy0, double g, double T, double timeStep){
    std::cout << std::fixed << std::setprecision(2);
    std::cout << std::setw(10) << "Time(s)" << std::setw(10) << "X(m)" << std::setw(10) << "Y(m)" << "\n";

    int numSteps = static_cast<int>(T / timeStep);

    for (int i = 0; i <= numSteps; i++){
        double t = i * timeStep;
        double x = vx0 * t;
        double y = vy0 * t - 0.5 * g * t * t;
        std::cout << std::setw(10) << t << std::setw(10) << x << std::setw(10) << y << "\n";
    }
}



int main(){
    const double g = 9.81;
    double v0, angleDeg;

    gettingInput(v0, angleDeg);

    double angleRad = degreesToRadians(angleDeg);
    double vx0 = v0 * std::cos(angleRad);
    double vy0 = v0 * std::sin(angleRad);

    double T = calcTimeOfFlight(vy0, g);
    double H = calcMaxHeight(vy0, g);
    double R = calcRange(vx0, T);

    std::cout << "Time of flight: " << T << " s\n";
    std::cout << "Max height: " << H << " m\n";
    std::cout << "Range: " << R << " m\n";

    printTrajectoryTable(vx0, vy0, g, T, 0.5);

    return 0;
}