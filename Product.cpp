#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

class Product{

private:
    int id;
    string title;
    string description;
    int stock;
    double price;
    bool is_available;

public:
    Product(int id, string title, string description, int stock, double price, bool is_available)
        : id(id), title(title), description(description), stock(stock), price(price), is_available(is_available) {}

    void show_product_info(){

        cout << "Product ID: " << id << endl;
        cout << "Product Title: " << title << endl;
        cout << "Product Description: " << description << endl;
        cout << "Product Stock: " << stock << endl;
        cout << "Product Price: " << price << endl;
        cout << "Product Availability: " << (is_available ? "True" : "False") << endl;
    }
};

class Employee{

private:
    int id;
    string position;
    string last_name;
    string first_name;
    double salary;

public:

    Employee(){

        id = 0;
        position = "Unknown";
        last_name = "Unknown";
        first_name = "Unknown";
        salary = 0;
    }

    Employee(int id, string position, string last_name, string first_name, double salary){

        this->id = id;
        this->position = position;
        this->last_name = last_name;
        this->first_name = first_name;
        this->salary = salary;
    }

    void set_id(int id){

        this->id = id;
    }
    void set_position(string position){

        this->position = position;
    }
    void set_last_name(string last_name){

        this->last_name = last_name;
    }
    void set_first_name(string first_name){

        this->first_name = first_name;
    }
    void set_salary(double salary){

        this->salary = salary;
    }

    int get_id(){

        return id;
    }
    string get_position(){

        return position;
    }
    string get_last_name(){

        return last_name;
    }
    string get_first_name(){

        return first_name;
    }
    double get_salary(){

        return salary;
    }
        
    void print_emp_info(){

        cout << left
             << setw(10) << id
             << setw(15) << last_name
             << setw(15) << first_name
             << setw(20) << position
             << fixed << setprecision(2) << salary  << "$" << endl;
        cout << "------------------------------------------------------------------------" << endl;
    }
};

void print_output(){
    cout << "========================================================================" << endl;
    cout << left
         << setw(10) << "ID"
         << setw(15) << "Last Name"
         << setw(15) << "First Name"
         << setw(20) << "Position"
         << "Salary" << endl;
    cout << "========================================================================" << endl;
    
}
int main(){

    system("cls");
    Product pro(1, "Coca Cola", "The best party drink", 20, 1.2, true);
    pro.show_product_info();
    cout << endl;
    Employee emp1;
    Employee emp2(1, "Senior Manager", "Lorm chhina", "Vathana", 9999.99);

    cout << "========================================================================" << endl;
    // cout << "------------------------------------------------------------------------" << endl;
    cout << "                            EMPLOYEE REGISTRY                            " << endl;
    // cout << "------------------------------------------------------------------------" << endl;
    print_output();

    emp1.print_emp_info();
    emp2.print_emp_info();

    return 0;
}