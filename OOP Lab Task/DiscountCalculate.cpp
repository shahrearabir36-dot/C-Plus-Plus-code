#include<iostream>
using namespace std;

class DiscountCalculator
{
public:
    double calculateDiscount(double price)
    {
        return price * 0.10;
    }

    double calculateDiscount(double price, double percentage)
    {
        return price * percentage / 100;
    }

    double calculateDiscount(double price, double percentage, double coupon)
    {
        return (price * percentage / 100) + coupon;
    }
};

int main()
{
    DiscountCalculator d;

    cout << "Regular Customer: " << d.calculateDiscount(1000) << endl;
    cout << "Premium Customer: " << d.calculateDiscount(1000, 10) << endl;
    cout << "Premium with Coupon Customer: " << d.calculateDiscount(1000, 10, 50) << endl;

    return 0;
}
