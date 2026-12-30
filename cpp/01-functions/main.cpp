#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

bool assertEqualInt(int actual, int expected, const char* name, int testNo) {
    if (actual == expected) {
        std::cout << "Passed Test " << testNo << " (" << name << ")\n";
        return true;
    }
    std::cout << "Failed Test " << testNo << " (" << name << ") "
        << "Expected " << expected << " but got " << actual << "\n";
    return false;
}

bool assertNear(double actual, double expected, double eps, const char* name, int testNo) {
    if (std::fabs(actual - expected) <= eps) {
        std::cout << "Passed Test " << testNo << " (" << name << ")\n";
        return true;
    }
    std::cout << "Failed Test " << testNo << " (" << name << ") "
        << "Expected " << expected << " but got " << actual << "\n";
    return false;
}

int isEven(int);
int max2(int, int);
double rectArea(double, double);
double celsiusToF(double);
int canTileByArea(double, double, int, double, double);

int main() {
    std::cout << std::fixed << std::setprecision(6);
    int t = 1;

    assertEqualInt(isEven(4), 1, "isEven(4)", t++);
    assertEqualInt(isEven(7), 0, "isEven(7)", t++);

    assertEqualInt(max2(3, 5), 5, "max2(3,5)", t++);
    assertEqualInt(max2(-2, -8), -2, "max2(-2,-8)", t++);

    assertNear(rectArea(3.0, 4.0), 12.0, 1e-9, "rectArea(3,4)", t++);
    assertNear(rectArea(-3.0, 4.0), 0.0, 1e-12, "rectArea(-3,4)", t++);

    assertNear(celsiusToF(0.0), 32.0, 1e-12, "celsiusToF(0)", t++);
    assertNear(celsiusToF(100.0), 212.0, 1e-12, "celsiusToF(100)", t++);

    assertEqualInt(canTileByArea(2.0, 3.0, 4, 3.0, 8.0), 1, "canTileByArea areas equal", t++);
    assertEqualInt(canTileByArea(2.0, 3.0, 3, 3.0, 8.0), 0, "canTileByArea areas not equal", t++);
    assertEqualInt(canTileByArea(-2.0, 3.0, 4, 3.0, 8.0), 0, "canTileByArea invalid small", t++);

    return 0;
}

int isEven(int x)
{
    return(x%2==0) ? 1 : 0;
}

int max2(int x, int y)
{   
    return(x>y) ? x : y;
}

double rectArea(double x, double y)
{
    if(x<0 || y<0) return 0.0;

    return x*y;
}

double celsiusToF(double x)
{
    return x*(9.0/5.0)+32.0;
}

int canTileByArea(double smallX, double smally, int n, double bigX, double bigY)
{
    double smallArea = rectArea(smallX, smally);
    double bigArea = rectArea(bigX, bigY);

    double total = smallArea * n;

    return (fabs(total - bigArea) < 1e-9) ? 1 : 0;
    
}

//double parametre alan fonksiyonda kayan nokta hassasiyetinden kaçınmak için eps değeri kullanılır. Bu şekilde yapılmazsa sonuç istenilen şekilde gelmeyebilir.