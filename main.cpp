#include <iostream>
#include <string>
using namespace std;

class Food {
private:
    string foodName;
    float price;

public:
    Food() {}

    Food(string n, float p) {
        foodName = n;
        price = p;
    }

    string getFoodName() {
        return foodName;
    }

    float getPrice() {
        return price;
    }
};

int main() {

    string customerName;
    int roomNumber;

    cout << "=====================================\n";
    cout << " SMART HOTEL ROOM SERVICE SYSTEM\n";
    cout << "=====================================\n\n";

    cout << "Enter Customer Name: ";
    getline(cin, customerName);

    cout << "Enter Room Number: ";
    cin >> roomNumber;

    int mealChoice;

    cout << "\nSelect Meal Type\n";
    cout << "1. Breakfast\n";
    cout << "2. Lunch\n";
    cout << "3. Dinner\n";

    cout << "\nEnter Choice: ";
    cin >> mealChoice;

    const int n = 5;
    Food* menu[n];

    if(mealChoice == 1) {

        menu[0] = new Food("Idli", 40);
        menu[1] = new Food("Vada", 30);
        menu[2] = new Food("Masala Dosa", 80);
        menu[3] = new Food("Coffee", 25);
        menu[4] = new Food("Tea", 20);
        menu[5] = new Food("Parota", 60);
        menu[6] = new Food("Rice Bath", 50);
        menu[7] = new Food("Kesaribath", 30);

    }
    else if(mealChoice == 2) {

        menu[0] = new Food("Veg Meals", 120);
        menu[1] = new Food("Veg Biryani", 100);
        menu[2] = new Food("Fried Rice", 100);
        menu[3] = new Food("Paneer Curry", 120);
        menu[4] = new Food("Roti (1)", 20);
        menu[5] = new Food("Mushroom Curry", 100);
        menu[6] = new Food("Mushroom Biriyani", 150);

    }
    else {

        menu[0] = new Food("Chapati", 25);
        menu[1] = new Food("Butter Naan", 35);
        menu[2] = new Food("Paneer Butter Masala", 160);
        menu[3] = new Food("Gobi Manchurian", 120);
        menu[4] = new Food("Ice Cream", 60);

    }

    // Bubble Sort by Price
    for(int i = 0; i < n - 1; i++) {
        for(int j = 0; j < n - i - 1; j++) {

            if(menu[j]->getPrice() >
               menu[j + 1]->getPrice()) {

                Food* temp = menu[j];
                menu[j] = menu[j + 1];
                menu[j + 1] = temp;
            }
        }
    }

    cout << "\n========== MENU ==========\n";

    for(int i = 0; i < n; i++) {

        cout << i + 1 << ". "
             << menu[i]->getFoodName()
             << " - Rs."
             << menu[i]->getPrice()
             << endl;
    }

    int itemCount;

    cout << "\nHow many different items do you want to order? ";
    cin >> itemCount;

    float totalBill = 0;

    int selectedItem[20];
    int quantity[20];

    for(int i = 0; i < itemCount; i++) {

        cout << "\nEnter Item Number: ";
        cin >> selectedItem[i];

        cout << "Enter Quantity: ";
        cin >> quantity[i];

        totalBill +=
            menu[selectedItem[i]-1]->getPrice()
            * quantity[i];
    }

    cout << "\n=====================================\n";
    cout << " BILL DETAILS\n";
    cout << "=====================================\n";

    for(int i = 0; i < itemCount; i++) {

        int index = selectedItem[i] - 1;

        cout << menu[index]->getFoodName()
             << " x "
             << quantity[i]
             << " = Rs."
             << menu[index]->getPrice()
                * quantity[i]
             << endl;
    }

    cout << "-------------------------------------\n";
    cout << "Total Bill = Rs." << totalBill << endl;
    cout << "-------------------------------------\n";

    char confirm;

    cout << "\nDo you want to confirm this order? (Y/N): ";
    cin >> confirm;

    cout << "\n=====================================\n";
    cout << " ORDER STATUS\n";
    cout << "=====================================\n";

    if(confirm == 'Y' || confirm == 'y') {

        cout << "Order Confirmed Successfully!\n\n";

        cout << "Customer Name : "
             << customerName << endl;

        cout << "Room Number   : "
             << roomNumber << endl;

        cout << "\nYour order has been sent to the kitchen.\n";

        cout << "Estimated Delivery Time: "
             << "5 - 10 Minutes\n";

        cout << "\nThank you for ordering with us!\n";
        cout << "Have a pleasant stay.\n";
    }
    else {

        cout << "Order Cancelled Successfully.\n";
        cout << "No amount has been charged.\n";

        cout << "\nThank you for visiting us.\n";
    }

    for(int i = 0; i < n; i++) {
        delete menu[i];
    }

    return 0;
}