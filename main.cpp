#include <iostream>
#include <string>
using namespace std;

class Phone {
public:
    string manufacturer;
    string model;
    double price;
    Phone(string manufacturer, string model, double price) {
        this->manufacturer = manufacturer;
        this->model = model;
        this->price = price;

    }
    void Print() {
        cout<<"manufacturer: "<<manufacturer<<endl;
        cout<<"model: "<<model<<endl;
        cout<<"price: "<<price<<endl;
    }
};


class BankAccount {
    string owner;
    double balance;
    public:
    void SetOwner(const string &owner) {
        this->owner = owner;
    }
    void SetBalance(double balance) {
        if(balance < 0.0) {
            cout<<"Cannot have negative balance."<<endl;
            return;
        }
        this->balance = balance;
    }
    string GetOwner() const {
        return owner;
    }

    double GetBalance() const {
        return balance;
    }

};

int main()
{
    cout<<"#1"<<endl;
    Phone phone1("Apple","iPhone",150000.0);
    Phone phone2("Samsung","Galaxy S24",100000.0);
    phone1.Print();
    cout<<endl;
    phone2.Print();
    cout<<endl;
    cout<<"#2"<<endl;
    BankAccount account;
    account.SetOwner("Artur Petrov");
    cout<<"Owner: "<<account.GetOwner()<< endl;
    account.SetBalance(13463456.0);
    cout<<"Balance: "<<account.GetBalance() <<"rub"<<endl;

    return 0;
}