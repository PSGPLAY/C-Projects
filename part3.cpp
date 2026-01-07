#include <iostream>
using namespace std;

class Shop
{
   int productID[50];
   int price[50];
   int counter;

public:
   void init(void) { counter = 0; }
   void Display(void);
   void SetData(void);
};

void Shop ::SetData(void)
{
   cout << "Enter the id of the product: " << counter + 1 << endl;
   cin >> productID[counter];
   cout << "Enter the price for this product: ";
   cin >> price[counter];
   counter++;
}
void Shop ::Display(void)
{
   for (int i = 0; i < counter; i++)
   {
      cout << "The price of the product with the Id of " << productID[i] << " is: " << price[i]<<endl;
   }
}

int main()
{
   Shop shop;
   shop.init();
   shop.SetData();
   shop.SetData();
   shop.SetData();
   shop.Display();
   return 0;
}