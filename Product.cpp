#include <iostream>
using namespace std;
class Product
{
public:
int total_sale=0;
int monthly_sale[12];
int i;
void accept()
{
cout<<"Enter the monthly sales"<<endl;
for(i=0;i<12;i++)
{
cin>>monthly_sale[i];
}
}

void calculate()
{
for(i=0;i<12;i++)
{
total_sale=total_sale+monthly_sale[i];
}
}

void display()
{
cout<<"The annual sale is "<<total_sale<<endl;
}
};

int main()
{
Product p;
p.accept();
p.calculate();
p.display();
return 0;
}
