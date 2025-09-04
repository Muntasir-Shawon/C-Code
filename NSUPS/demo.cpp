#include <iostream>
#include <iomanip>
#include <cmath>

int main() {
    int T;
    std::cin >> T;

    for (int t = 0; t < T; ++t) {
        int L;
        std::cin >> L;

        // Calculate the width, radius, and areas
        double width = (6.0 / 10.0) * L;
        double radius = (1.0 / 5.0) * L;
        double greenArea = L * width;
        double redArea = M_PI * radius * radius;

        // Output the result with two digits after the decimal point
        std::cout << std::fixed << std::setprecision(2) << redArea << " " << greenArea << std::endl;
    }

    return 0;
}
