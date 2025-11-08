#include <iostream>
#include <string>
#include <sstream>
#include <cctype>
#include <algorithm>
#include <vector>
#include <fstream>
#include <map>
#include <random>
#include <cstdio>
#include <ctime>
#include <iomanip>

using namespace std;

string randomNineDigitGenerator();
class Date{
    protected:
        string date;
        time_t formattedDate;
        int year, month, day;
    public:
        Date(){}
        Date(string d){
            setDate(d);
        }

        void setDate(string d){
            date = d;
            extractYMD();
        }

        void setDate(time_t t){
            formattedDate = t;
            convertFormattedDateToDate();
        }

        string getDate(){
            return date;
        }

        time_t getFormattedDate(){
            return formattedDate;
        }
        // Extract Year, Month and Date
        void extractYMD(){
            stringstream ss(date);
            char _;
            ss >> year >> _ >> month >> _ >> day;
        }
        // Reference:
        // https://www.geeksforgeeks.org/program-check-date-valid-not/
        bool isValidDate(){
            if (year > 9999 || year < 1800){
                return false;
            }
            if (month < 1 || month > 12){
                return false;
            }
            if (day < 1 || day > 31){
                return false;
            }

            if (month == 2){
                bool isLeap = (((year % 4 == 0) &&  (year % 100 != 0)) || (year % 400 == 0));
                if (isLeap){
                    return (day <= 29);
                } else {
                    return (day <= 28);
                }
            }

            if (month == 4 || month == 6 || month == 9 || month == 11){
                return (day <= 30);
            }
            return true;
        }

        // Reference
        // https://www.geeksforgeeks.org/finding-number-of-days-between-two-dates-using-stringstream/
        void convertDateToFormattedDate(){
            struct tm t = {0, 0, 0, day, month-1, year-1900};
            formattedDate = mktime(&t);
        }

        void convertFormattedDateToDate(){
            struct tm *t = localtime(&formattedDate);
            stringstream ss;
            ss << (t->tm_year + 1900) << "/" << (t->tm_mon + 1) << "/" << t->tm_mday;
            setDate(ss.str());
        }


};
class Car{
    protected:
        string brandName = "";
        string carName = "";
        string brandAndCar = "";
        string carID = "";
        string color = "";
        string countryOfManufacture = "";
        string yearOfManufacture = "";
        double price = 0;
        int numberSold = 0;

    public:
        Car(){}
        void setBrandName(string s){
            brandName = s;
        }

        void setCarName(string s){
            carName = s;
        }

        void setBrandAndCar(){
            brandAndCar = brandName + " " + carName;
        }

        void setCarID(){
            string _ = brandName.substr(0, 3);
            transform(_.begin(), _.end(), _.begin(), ::toupper);
            carID = _ + randomNineDigitGenerator();
        }

        void setCarID(string s){
            carID = s;
        }

        void setColor(string s){
            color = s;
        }

        void setCountryOfManufacture(string s){
            countryOfManufacture = s;
        }

        void setYearOfManufacture(string s){
            yearOfManufacture = s;
        }

        void setPrice(double p){
            price = p;
        }

        void setNumberSold(int n){
            numberSold = n;
        }

        void carPurchased(){
            numberSold++;
        }

        string getBrandName(){
            return brandName;
        }

        string getCarName(){
            return carName;
        }

        string getBrandAndCar(){
            return brandAndCar;
        }

        string getCarID(){
            return carID;
        }

        string getColor(){
            return color;
        }

        string getCountryOfManufacture(){
            return countryOfManufacture;
        }

        string getYearOfManufacture(){
            return yearOfManufacture;
        }

        double getPrice(){
            return price;
        }

        int getNumberSold(){
            return numberSold;
        }

        void displayInfo(int admin){
            cout << endl;
            cout << "Car ID: " << carID << endl;
            cout << "Brand Name: " << brandName << endl;
            cout << "Car Name: " << carName << endl;
            cout << "Color: " << color << endl;
            cout << "Country of Manufacture: " << countryOfManufacture << endl;
            cout << "Year of Manufacture: " << yearOfManufacture << endl;
            cout << fixed << setprecision(2) << "Price: RM" << price << endl;
            cout << "Number of Car Sold: " << numberSold << endl;
            cout << endl;
        }

        void displayInfo(){
            cout << endl;
            cout << "== " << brandAndCar << " =="<< endl;
            cout << "Color: " << color << endl;
            cout << "Country of Manufacture: " << countryOfManufacture << endl;
            cout << "Year of Manufacture: " << yearOfManufacture << endl;
            cout << fixed << setprecision(2) << "Price: RM" << price << endl;
            cout << endl;
        }
};
class Client{
    protected:
        string name = "";
        string password = "";
        string clientID = "";
    public:
        Client(){}
        void setName(string s){
            name = s;
        }

        void setPassword(string s){
            password = s;
        }

        void setClientID(){
            clientID += "CUS" + randomNineDigitGenerator();
        }

        void setClientID(string s){
            clientID = s;
        }

        string getName(){
            return name;
        }

        string getPassword(){
            return password;
        }

        string getClientID(){
            return clientID;
        }
};
class Bill{
    protected:
        string clientName = "";
        string clientID = "";
        string carID = "";
        string brandAndCar = "";
        string yearOfProduction = "";
        string color = "";
        double price = 0;
        int discount = 0;
        string billID = "";
        double totalPrice = 0;
        Date date;
    public:
        Bill(){}
        void setClientName(string s){
            clientName = s;
        }

        void setClientID(string s){
            clientID = s;
        }

        void setCarID(string s){
            carID = s;
        }

        void setBrandAndCar(string s){
            brandAndCar = s;
        }

        void setYearOfProduction(string s){
            yearOfProduction = s;
        }

        void setColor(string s){
            color = s;
        }

        void setPrice(double p){
            price = p;
        }

        void setDiscount(int d){
            discount = d;
        }

        void setBillID(){
            billID += "BIL" + randomNineDigitGenerator();
        }

        void setBillID(string s){
            billID = s;
        }

        void setTotalPrice(){
            totalPrice = price * (100 - discount) / 100;
        }

        void setTotalPrice(double p){
            totalPrice = p;
        }

        string getClientName(){
            return clientName;
        }

        string getClientID(){
            return clientID;
        }

        string getCarID(){
            return carID;
        }

        string getBrandAndCar(){
            return brandAndCar;
        }

        string getYearOfProduction(){
            return yearOfProduction;
        }

        string getColor(){
            return color;
        }

        double getPrice(){
            return price;
        }

        int getDiscount(){
            return discount;
        }

        string getBillID(){
            return billID;
        }

        double getTotalPrice(){
            return totalPrice;
        }

        Date* getDate(){
            return &date;
        }

        void displayInfo(){
            cout << "==============================================" << endl;
            cout << "Bill ID\t\t\t: " << billID << endl;
            cout << "Date of Purchased\t: " << date.getDate() << endl;
            cout << "==============================================" << endl;
            cout << "Customer ID\t\t: " << clientID << endl;
            cout << "Customer Name\t\t: " << clientName << endl;
            cout << endl;
            cout << "Car ID\t\t\t: " << carID << endl;
            cout << "Car Name\t\t: " << brandAndCar << endl;
            cout << "Color\t\t\t: " << color << endl;
            cout << "Year of Production\t: " << yearOfProduction << endl;
            cout << "==============================================" << endl;
            cout << "Price\t\t\t: RM" << fixed << setprecision(2) << price << endl;
            cout << "Discount\t\t: " << discount << "%" << endl;
            cout << "==============================================" << endl;
            cout << "Total Price\t\t: RM" << fixed << setprecision(2) <<  totalPrice << endl;
            cout << "==============================================" << endl;
        }
};

void loadPhase();
void signUp();
void logIn();
void loadAdmin(string* n, string* p);
void loadDiscount();
void loadCars();
Car* loadCar(string carID);
void loadBills();
Bill* loadBill(string billID);

void adminProgram();
void customerProgram();
void viewProfile();
void purchaseCarMenu1();
void purchaseCarMenu2();
void transaction(int index);
void addNewCar();
void searchCar();
void modifyCar(int index);
void displayAllCar();
void displayCars(int admin);
void displayCars();
void displayBestSellingCars();
void searchIssuedBills();
void generateReport();
void removeCarRecords();
Car* addCar();
Bill* addBill();

void mergee(vector<Car*>*c, int l, int m, int r, string s);
void mergee(vector<Bill*>*bb, int l, int m, int r);
void mergeSort(vector<Car*>*c, int l, int r, string s);
void mergeSort(vector<Bill*>*bb, int l, int r);
void radixSort(vector<Car*>*c);
void countingSort(vector<Car*>*c, int place);
void linearSearchClientID(vector<Bill*>*b, string key);
int binarySearchID(vector<Car*>*c, string ID, int l, int r);
int binarySearchBrandName(vector<Car*>*c, string brandName, int l, int r);
int binarySearchDate(vector<Bill*>*bb, time_t date, int l, int r, string s);
void quickSort(vector<Bill*>*bb, int l, int r);
int partitionn(vector<Bill*>*bb, int l, int r);
int checkInput(int start, int ending);

void saveCustomer();
void saveCars();
void saveBills();

vector <Car*> cars;
Client customer;
map <string, int> discounts;
vector <Bill*> bills;
int admin = 0;

int main()
{
    srand(time(0));
    loadDiscount();
    loadCars();
    loadBills();
    loadPhase();
    if (admin){
        adminProgram();
    } else {
        customerProgram();
        saveCustomer();
    }
    saveCars();
    saveBills();
    return 0;
}

string randomNineDigitGenerator(){
    stringstream ss;
    string _;
    ss << rand() % 1000000000;
    _ = ss.str();
    _ = string(9 - _.length(), '0') + _;
    return _;
}
void loadPhase(){
    cout << R"(
                 ____             ____       _ _
                / ___|__ _ _ __  / ___|  ___| | | ___ _ __
               | |   / _` | '__| \___ \ / _ \ | |/ _ \ '__|
               | |__| (_| | |     ___) |  __/ | |  __/ |
                \____\__,_|_|    |____/ \___|_|_|\___|_|
               )" << endl << endl;
    cout << "\t1. Sign Up" << endl;
    cout << "\t2. Log In" << endl;
    int input = checkInput(1,2);
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    system("cls");
    if (input == 1){signUp();}
    else {logIn();}
}
void signUp(){
    system("cls");
    string name, password;
    cout << "Enter name: ";
    getline(cin, name);
    cout << "Enter password: ";
    cin >> password; cin.ignore(numeric_limits<streamsize>::max(), '\n');
    customer.setName(name);
    customer.setPassword(password);
    customer.setClientID();
    system("cls");
    cout << "Welcome, " << name << endl;
    cout << "Your Customer ID will be " << customer.getClientID() << endl;
    cout << "(Remember it! You will need it upon next log in!)" << endl;
    system("pause");
    system("cls");
}
void logIn(){
    string adminID, adminPassword;
    string id, pass;
    loadAdmin(&adminID, &adminPassword);
    cout << "Enter ID: ";
    cin >> id; cin.ignore(numeric_limits<streamsize>::max(), '\n');

    ifstream inFile;
    string filePath = "Customer/" + id + ".txt";
    string line;

    inFile.open(filePath);
    if (!inFile && adminID != id){
        system("cls");
        cout << "== No existing ID ==" << endl;
        cout << "Please try again" << endl; // check
        system("pause");
        system("cls");
        inFile.close();
        loadPhase();
        return;
    }

    getline(inFile, line);
    cout << "Enter Password: ";
    cin >> pass; cin.ignore(numeric_limits<streamsize>::max(), '\n');

    system("cls");
    if ((adminID == id) && (adminPassword == pass)){
        admin++;
        cout << "Welcome back, admin" << endl;
        system("pause");
        system("cls");
        inFile.close();
        return;
    }

    if (pass != line){
        cout << "== Incorrect password ==" << endl;
        cout << "Please try again" << endl;
        system("pause");
        system("cls");
        inFile.close();
        loadPhase();
        return;
    }

    getline(inFile, line);
    customer.setClientID(id);
    customer.setPassword(pass);
    customer.setName(line);
    inFile.close();
    cout << "Welcome back, " << customer.getName() << endl;
    system("pause");
    system("cls");
    return;
}
void loadAdmin(string* n, string* p){
    ifstream inFile;
    inFile.open("admin.txt");
    string line;
    getline(inFile, line); *n = line;
    getline(inFile, line); *p = line;
}
void loadDiscount(){
    ifstream inFile;
    stringstream ss;
    inFile.open("discount.txt");
    string line, x;
    int y;
    while(getline(inFile, line)){
        if (line == ""){break;}
        ss.str(string());ss.clear();ss << line;
        getline(ss, x, ',');ss >> y;
        discounts[x] = y;
    }
}
void loadCars(){
    ifstream inFile;
    stringstream ss;
    inFile.open("Car/carlist.txt");
    string carID;
    while(getline(inFile, carID)){
        if (carID == ""){break;}
        Car* _ = loadCar(carID);
        cars.push_back(_);
    }
    inFile.close();
}
Car* loadCar(string carID){
    string filePath = "Car/" + carID + ".txt";
    stringstream ss;
    ifstream carFile;
    carFile.open(filePath);
    string innerLine;int a;double b;
    Car* _ = addCar();
    _->setCarID(carID);
    getline(carFile, innerLine); _->setBrandName(innerLine);
    getline(carFile, innerLine); _->setCarName(innerLine);
    _->setBrandAndCar();
    getline(carFile, innerLine); _->setColor(innerLine);
    getline(carFile, innerLine); _->setCountryOfManufacture(innerLine);
    getline(carFile, innerLine); _->setYearOfManufacture(innerLine);
    getline(carFile, innerLine); ss.str(string());ss.clear(); ss << innerLine; ss >> b; _->setPrice(b);
    getline(carFile, innerLine); ss.str(string());ss.clear(); ss << innerLine; ss >> a; _->setNumberSold(a);
    carFile.close();
    return _;
}
void loadBills(){
    ifstream inFile;
    stringstream ss;
    inFile.open("Bill/billlist.txt");
    string billID;
    while(getline(inFile, billID)){
        if (billID == ""){break;}
        Bill* _ = loadBill(billID);
        bills.push_back(_);
    }
    inFile.close();
}
Bill* loadBill(string billID){

    string filePath = "Bill/" + billID + ".txt";
    stringstream ss;
    ifstream billFile;
    billFile.open(filePath);
    string innerLine;int a;double b;time_t t;
    Bill* _ = addBill();
    _->setBillID(billID);
    getline(billFile, innerLine); _->setClientName(innerLine);
    getline(billFile, innerLine); _->setClientID(innerLine);
    getline(billFile, innerLine); _->setCarID(innerLine);
    getline(billFile, innerLine); _->setBrandAndCar(innerLine);
    getline(billFile, innerLine); _->setYearOfProduction(innerLine);
    getline(billFile, innerLine); _->setColor(innerLine);
    getline(billFile, innerLine); ss.str(string());ss.clear(); ss << innerLine; ss >> b; _->setPrice(b);
    getline(billFile, innerLine); ss.str(string());ss.clear(); ss << innerLine; ss >> a; _->setDiscount(a);
    getline(billFile, innerLine); ss.str(string());ss.clear(); ss << innerLine; ss >> b; _->setTotalPrice(b);
    getline(billFile, innerLine); ss.str(string());ss.clear(); ss << innerLine; ss >> t;
    Date* tmpDate = _->getDate(); tmpDate->setDate(t);
    billFile.close();
    return _;
}
void adminProgram(){
    system("cls");
    cout << "Admin Interface" << endl;
    cout << "----------------" << endl;
    cout << "1. Add New Car" << endl;
    cout << "2. Search Car (for Modification)" << endl;
    cout << "3. Display All Car" << endl;
    cout << "4. Display Best Selling Cars" << endl;
    cout << "5. Search Issued Bills" << endl;
    cout << "6. Generate Report" << endl;
    cout << "7. Remove Car Records" << endl;
    cout << "8. Exit" << endl;
    int input = checkInput(1,8);
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    system("cls");
    switch (input){
        case 1: addNewCar();break;
        case 2: if (cars.size() > 0){searchCar();}
                else{cout << "== Empty car records ==\n\nPlease add car before using this function" << endl;system("pause");}
                break;
        case 3: if (cars.size() > 0){displayAllCar();}
                else{cout << "== Empty car records ==\n\nPlease add car before using this function" << endl;system("pause");}
                break;
        case 4: if (cars.size() > 0){displayBestSellingCars();}
                else{cout << "== Empty car records ==\n\nPlease add car before using this function" << endl;system("pause");}
                break;
        case 5: if (bills.size() > 0){searchIssuedBills();}
                else{cout << "== Empty bill records ==\n\nTry again after company had sold some cars" << endl;system("pause");}
                break;
        case 6: if (bills.size() > 0){generateReport();}
                else{cout << "== Empty bill records ==\n\nTry again after company had sold some cars" << endl;system("pause");}
                break;
        case 7: if (cars.size() > 0){removeCarRecords();}
                else{cout << "== Empty car records ==\n\nPlease add car before using this function" << endl;system("pause");}
                break;
        case 8: return;
    }
    adminProgram();
}
void addNewCar(){
    Car* _ = addCar();
    string input; double x;
    cout << "Note: Brand Name should be at least 3 characters" << endl;
    cout << "Enter Brand Name: "; getline(cin, input); _->setBrandName(input);
    cout << "Enter Car Name: "; getline(cin, input); _->setCarName(input);
    _->setBrandAndCar();
    _->setCarID();
    cout << "Enter Color: "; getline(cin, input); _->setColor(input);
    cout << "Enter Country of Manufacture: "; getline(cin, input); _->setCountryOfManufacture(input);
    cout << "Enter Year of Manufacture: "; cin >> input; cin.ignore(numeric_limits<streamsize>::max(), '\n'); _->setYearOfManufacture(input);
    cout << "Enter price of car: "; cin >> x; cin.ignore(numeric_limits<streamsize>::max(), '\n'); _->setPrice(x);
    system("cls");
    cout << "== Car added successfully ==" << endl << endl;
    _->displayInfo(admin);
    cars.push_back(_);
    system("pause");
    return;
}
void searchCar(){
    system("cls");
    mergeSort(&cars, 0, cars.size()-1, "ID");
    string carID;
    cout << "Enter Car ID: "; getline(cin, carID);
    int index = binarySearchID(&cars, carID, 0, cars.size()-1);
    system("cls");
    if (index == -1){
        cout << "== No existing car ID ==" << endl << endl;
        cout << "Please try again" << endl;
        system("pause");
        system("cls");
        return;
    } else {
        cars[index]->displayInfo(admin);
        cout << "Modify Car Information? [Y/N]" << endl;
        cout << "> "; string input; cin >> input; cin.ignore(numeric_limits<streamsize>::max(), '\n');
        while ((input != "Y") && (input != "N")){
            cout << "Invalid Input! Please try again" << endl;
            cout << "> "; cin >> input; cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        if (input == "Y"){modifyCar(index);}
        else if (input == "N"){return;}
    }
    return;
}
void modifyCar(int index){
    system("cls");
    cars[index]->displayInfo(admin);
    cout << "Enter the attribute you would like to modify" << endl;
    cout << "(Type -1 to return to home page)" << endl;
    cout << "> "; string input; getline(cin, input);
    if (input == "-1"){return;}
    else if (input == "Car ID"){
        system("cls");
        cout << "== Car ID is not modifiable ==" << endl << endl;
        cout << "Please try again" << endl;
        system("pause");
    } else if (input == "Brand Name"){
        system("cls");
        cout << "Enter new Brand Name: "; string _; getline(cin, _);
        cars[index]->setBrandName(_); cars[index]->setBrandAndCar();
        system("cls");
        cout << "== Brand Name modified successfully ==" << endl;
        system("pause");
    } else if (input == "Car Name"){
        system("cls");
        cout << "Enter new Car Name: "; string _; getline(cin, _);
        cars[index]->setCarName(_); cars[index]->setBrandAndCar();
        system("cls");
        cout << "== Car Name modified successfully ==" << endl;
        system("pause");
    } else if (input == "Color"){
        system("cls");
        cout << "Enter new Color: "; string _; getline(cin, _);
        cars[index]->setColor(_);
        system("cls");
        cout << "== Color modified successfully ==" << endl;
        system("pause");
    } else if (input == "Country of Manufacture"){
        system("cls");
        cout << "Enter new Country of Manufacture: "; string _; getline(cin, _);
        cars[index]->setCountryOfManufacture(_);
        system("cls");
        cout << "== Country of Manufacture modified successfully ==" << endl;
        system("pause");
    } else if (input == "Year of Manufacture"){
        system("cls");
        cout << "Enter new Year of Manufacture: "; string _; cin >> _; cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cars[index]->setYearOfManufacture(_);
        system("cls");
        cout << "== Year of Manufacture modified successfully ==" << endl;
        system("pause");
    } else if (input == "Price"){
        system("cls");
        cout << "Enter new Price: "; double _; cin >> _; cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cars[index]->setPrice(_);
        system("cls");
        cout << "== Price modified successfully ==" << endl;
        system("pause");
    } else if (input == "Number of Car Sold"){
        system("cls");
        cout << "== Number of Car Sold is not modifiable ==" << endl << endl;
        cout << "Please try again" << endl;
        system("pause");
    } else {
        system("cls");
        cout << "== Invalid attribute ==" << endl;
        cout << "Please try again" << endl;
        system("pause");
    }
    system("cls");
    modifyCar(index);
    return;
}
void displayAllCar(){
    cout << "Choose Display Method" << endl;
    cout << "1. Display Unsorted Car List" << endl;
    cout << "2. Display Car List (sort by ID)" << endl;
    cout << "3. Display Car List (sort by Price)" << endl;
    cout << "4. Display Car List (sort by Brand)" << endl;
    cout << "(Type -1 to return to home page)" << endl;
    cout << "> "; int input; cin >> input; system("cls"); cin.ignore(numeric_limits<streamsize>::max(), '\n');
    switch (input){
        case -1: return;
        case  1: {auto rng = default_random_engine{}; shuffle(begin(cars), end(cars), rng);}displayCars(admin);system("pause");return;
        case  2: mergeSort(&cars, 0, cars.size()-1, "ID");displayCars(admin);system("pause");return;
        case  3: mergeSort(&cars, 0, cars.size()-1, "Price");displayCars(admin);system("pause");return;
        case  4: mergeSort(&cars, 0, cars.size()-1, "Brand"); displayCars(admin);system("pause");return;
        default: cout << "== Invalid Input ==\nPlease try again" << endl; system("pause"); displayAllCar();return;
    }
}
void displayCars(int admin){
    for (auto iter: cars){
        iter->displayInfo(admin);
    }
    cout << endl;
}
void displayCars(){
    for (auto iter: cars){
        iter->displayInfo();
    }
    cout << endl;
}
void displayBestSellingCars(){
    system("cls");
    vector<Car*> tmp;
    radixSort(&cars);

    int mini = min((int)cars.size(), 5);
    for (int i = 0; i < mini; i++){
        tmp.push_back(cars[cars.size()-1-i]);
    }
    mergeSort(&tmp, 0, tmp.size()-1, "Brand");
    cout << "Top " << mini << " best selling cars" << endl << endl;
    int i = 1;
    for (auto iter: tmp){
        cout << i++ << ". " << iter->getBrandAndCar() << "\t || Sold: " << iter->getNumberSold() << endl;
    }
    cout << endl;
    cout << "Enter Full Car Name for specific info" << endl;
    cout << "(Type -1 to return to home page)" << endl;
    cout <<  "> "; string input; getline(cin, input);
    system("cls");
    if (input == "-1"){return;}
    int index = binarySearchBrandName(&tmp, input, 0, cars.size()-1);
    if (index == -1){
        cout << "== Invalid Car Name ==" << endl;
        cout << "Please try again" << endl;
        system("pause");
        displayBestSellingCars();
        return;
    } else {
        tmp[index]->displayInfo(admin);
        system("pause");
        return;
    }
}
void searchIssuedBills(){
    system("cls");
    vector <Bill*> tmp;
    cout << "Enter customer ID to retrieve their issued bills" << endl;
    cout << "> "; string input; cin >> input; system("cls"); cin.ignore(numeric_limits<streamsize>::max(), '\n');

    linearSearchClientID(&tmp, input);

    if (tmp.size() <= 0){
        cout << "== No records found ==" << endl;
        system("pause");
        return;
    }

    for (auto iter: tmp){
        iter->displayInfo();
        cout << endl;
    }
    system("pause");
    system("cls");
    return;

}
void generateReport(){
    system("cls");
    mergeSort(&bills, 0, bills.size()-1);
    Date startDate;
    Date endDate;
    cout << "To generate report, admin will have to provide a specified period" << endl;
    cout << endl;
    cout << "Enter Starting Date (YYYY/MM/DD): "; string input; cin >> input; cin.ignore(numeric_limits<streamsize>::max(), '\n');
    startDate.setDate(input);
    if (!startDate.isValidDate()){
        cout << "Invalid start date! Please try again." << endl;
        system("pause");
        generateReport();
        return;
    }
    startDate.convertDateToFormattedDate();
    cout << "Enter Ending Date (YYYY/MM/DD): "; cin >> input; cin.ignore(numeric_limits<streamsize>::max(), '\n');
    endDate.setDate(input);
    if (!endDate.isValidDate()){
        cout << "Invalid end date! Please try again." << endl;
        system("pause");
        generateReport();
        return;
    }
    endDate.convertDateToFormattedDate();
    int i, j;
    i = binarySearchDate(&bills, startDate.getFormattedDate(), 0, bills.size()-1, "start");
    j = binarySearchDate(&bills, endDate.getFormattedDate(), 0, bills.size()-1, "end");
    system("cls");
    vector <Bill*> tmp;
    for (;i <= j && i<=(int)(bills.size()-1) && j>=0; i++){
        tmp.push_back(bills[i]);
    }
    if (tmp.size() <= 0){
        cout << "== No data to generate a report ==" << endl;
        system("pause");
        return;
    }

    quickSort(&tmp, 0, tmp.size()-1);
    double totalPrice = 0;
    cout << "==============================================" << endl;
    cout << "Company report"<< endl << endl;
    cout << "From " << startDate.getDate() << " to " << endDate.getDate() << endl;
    cout << "==============================================" << endl;
    for (auto iter: tmp){
        iter->displayInfo();
        totalPrice += iter->getTotalPrice();
    }
    cout << "==============================================" << endl;
    cout << "Total revenue\t\t: RM" << fixed << setprecision(2) <<  totalPrice << endl;
    cout << "==============================================" << endl;
    system("pause");
    return;
}
void removeCarRecords(){
    system("cls");
    cout << "Enter Car ID: "; string input; getline(cin, input);
    int flag = 0, index;
    for (int i = 0; i < (int)cars.size(); i++){
        if (cars[i]->getCarID() == input){
            flag++;
            index = i;
            break;
        }
    }
    system("cls");
    if (!flag){
        cout << "== No car records found ==" << endl;
        cout << "Please try again" << endl;
        system("pause");
        return;
    }
    cout << "Are you certain to remove car records for " << cars[index]->getCarID() << "? [Y/N]" << endl;
    cout << "NOTE: Removing car records will NOT remove bills that is related to it" << endl;
    cout << "> "; cin >> input; cin.ignore(numeric_limits<streamsize>::max(), '\n');
    while (input != "Y" && input != "N"){
        cout << "Invalid input! Please try again" << endl;
        cout << "> "; cin >> input; cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    if (input == "N"){
        return;
    }

    system("cls");
    string filePath = "Car/" + cars[index]->getCarID() + ".txt";
    int result = remove(filePath.c_str());

    // for debug purpose
    if (result != 0) {
        cout << "File deletion failed" << endl; // dont panic if this line is outputted.
                                                // it might mean that the car is created during runtime,
                                                // so it has yet been saved into file.
    } else {
        cout << "File deleted successfully" << endl;
    }

    delete cars[index];
    cars.erase(cars.begin() + index);

    cout << "== Car records deleted successfully ==" << endl;
    system("pause");
    return;
}
void customerProgram(){
    system("cls");
    cout << "Customer Interface" << endl;
    cout << "----------------" << endl;
    cout << "1. View Profile" << endl;
    cout << "2. Purchase Car" << endl;
    cout << "3. Exit" << endl;
    int input = checkInput(1,3); cin.ignore(numeric_limits<streamsize>::max(), '\n');
    system("cls");
    switch (input){
        case 1: viewProfile(); break;
        case 2: if (cars.size() > 0){purchaseCarMenu1();}
                else{cout << "== No cars on sale ==\nPlease try again next time" << endl;system("pause");}
                break;
        case 3: return;
    }
    customerProgram();
}
void viewProfile(){
    system("cls");
    cout << "Profile" << endl;
    cout << "------------" << endl;
    cout << "ClientID: " << customer.getClientID() << endl;
    cout << "Name: " << customer.getName() << endl;
    cout << "Password: " << customer.getPassword() << endl;
    cout << endl;
    system("pause");
    return;
}
void purchaseCarMenu1(){
    cout << "Please select display method" << endl;
    cout << "1. Display Unsorted Car List" << endl;
    cout << "2. Display Car List (sort by Price)" << endl;
    cout << "3. Display Car List (sort by Brand)" << endl;
    cout << "4. Display Best Selling Car" << endl;
    cout << "(Type -1 to return to home page)" << endl;
    cout << "> "; int input; cin >> input; system("cls"); cin.ignore(numeric_limits<streamsize>::max(), '\n');
    switch (input){
        case -1: return;
        case  1: {auto rng = default_random_engine{}; shuffle(begin(cars), end(cars), rng);}displayCars();purchaseCarMenu2();return;
        case  2: mergeSort(&cars, 0, cars.size()-1, "Price");displayCars();purchaseCarMenu2();return;
        case  3: mergeSort(&cars, 0, cars.size()-1, "Brand");displayCars();purchaseCarMenu2();return;
        case  4:
            // same code as admin
            {vector<Car*> tmp;
            radixSort(&cars);
            int mini = min((int)cars.size(), 5);
            for (int i = 0; i < mini; i++){
                tmp.push_back(cars[cars.size()-1-i]);
            }
            mergeSort(&tmp, 0, tmp.size()-1, "Brand");
            cout << "Top " << mini << " best selling cars" << endl << endl;
            int i = 1;
            for (auto iter: tmp){
                cout << i++ << ". " << iter->getBrandAndCar() << "\t|| Sold: " << iter->getNumberSold() << endl;
            }
            cout << endl;
            purchaseCarMenu2();return;}
        default: cout << "== Invalid Input ==\nPlease try again" << endl; system("pause"); purchaseCarMenu1();return;
    }

}
void purchaseCarMenu2(){
    cout << "Enter Full Car Name" << endl;
    cout << "(Type -1 to return to homepage)" << endl;
    cout << "> "; string input; getline(cin, input);
    if (input == "-1"){return;}
    int flag = 0, index;
    for (int i = 0; i < (int)cars.size(); i++){
        if (input == cars[i]->getBrandAndCar()){
            flag++;
            index = i;
            break;
        }
    }
    if (!flag){
        cout << "== No existing car ==" << endl;
        cout << "Please try again" << endl;
        purchaseCarMenu2();
        return;
    }

    system("cls");
    cars[index]->displayInfo();
    cout << endl;
    cout << "Confirm Purchase? [Y/N]" << endl;
    cout << "> "; cin >> input; cin.ignore(numeric_limits<streamsize>::max(), '\n');
    while (input != "Y" && input != "N"){
        cout << "== Incorrect Input ==" << endl;
        cout << "Please try again" << endl;
        cout << "> ";
        cin >> input; cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
    system("cls");
    if (input == "N"){
        cout << "Directing back to home page..." << endl;
        system("pause");
        system("cls");
        return;
    }

    transaction(index);
    return;
}
void transaction(int index){
    system("cls");
    string discount = "", input;
    cout << "Do you have any discount code? [Y/N]" << endl;
    cout << "> "; cin >> input; cin.ignore(numeric_limits<streamsize>::max(), '\n');
    while (input != "Y" && input != "N"){
        cout << "== Incorrect Input ==" << endl;
        cout << "Please try again" << endl;
        cout << "> ";
        cin >> input; cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
    if (input == "Y"){
        cout << "Enter Discount Code" << endl;
        cout << "(Type 'no' to indicate no discount code)" << endl;
        cout << "> "; cin >> discount; cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << discount << endl;
        while (discounts.find(discount) == discounts.end()){
            if (discount == "no"){
                discount = "";
                break;
            }
            cout << "== Invalid discount code ==" <<endl;
            cout << "Please try again" << endl;
            cout << "> "; cin >> discount;cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        if (discount != ""){
            cout << "== Valid Discount Code! ==" << endl;
            system("pause");
        }
    }
    system("cls");
    cars[index]->carPurchased();
    Bill* b = addBill();
    b->setClientName(customer.getName());
    b->setClientID(customer.getClientID());
    b->setCarID(cars[index]->getCarID());
    b->setBrandAndCar(cars[index]->getBrandAndCar());
    b->setYearOfProduction(cars[index]->getYearOfManufacture());
    b->setColor(cars[index]->getColor());
    b->setPrice(cars[index]->getPrice());
    b->setDiscount((discount == "")?0:discounts[discount]);
    b->setBillID();
    b->setTotalPrice();
    b->getDate()->setDate(time(0));
    bills.push_back(b);
    cout << "== Transaction Successfull ==" << endl << endl;
    b->displayInfo();
    system("pause");
    system("cls");
    return;
}
Car* addCar(){
    Car* _ = new Car;
    return _;
}
Bill* addBill(){
    Bill* _ = new Bill;
    return _;
}
// https://www.programiz.com/dsa/merge-sort
void mergee(vector<Car*>*c, int l, int m, int r, string s){
    int n1 = m - l + 1;
    int n2 = r - m;

    Car* a[n1];
    Car* b[n2];

    for (int i = 0; i < n1; i++){
        a[i] = (*c)[l+i];
    }

    for (int j = 0; j < n2; j++){
        b[j] = (*c)[m+1+j];
    }

    int i, j, k;
    i = 0; j = 0; k = l;

    while (i < n1 && j < n2){
        bool tmp;
        if (s == "ID"){tmp = (a[i]->getCarID() <= b[j]->getCarID());}
        else if (s == "Price"){tmp = (a[i]->getPrice() <= b[j]->getPrice());}
        else if (s == "Brand"){tmp = (a[i]->getBrandAndCar() <= b[j]->getBrandAndCar());}
        if (tmp){
            (*c)[k] = a[i];
            i++;
        } else {
            (*c)[k] = b[j];
            j++;
        }
        k++;
    }

    while (i < n1){
        (*c)[k] = a[i];
        i++;
        k++;
    }

    while (j < n2){
        (*c)[k] = b[j];
        j++;
        k++;
    }

}
void mergee(vector<Bill*>*bb, int l, int m, int r){
    int n1 = m - l + 1;
    int n2 = r - m;

    Bill* a[n1];
    Bill* b[n2];

    for (int i = 0; i < n1; i++){
        a[i] = (*bb)[l+i];
    }

    for (int j = 0; j < n2; j++){
        b[j] = (*bb)[m+1+j];
    }

    int i, j, k;
    i = 0; j = 0; k = l;

    while (i < n1 && j < n2){
        if (a[i]->getDate()->getFormattedDate() <= b[j]->getDate()->getFormattedDate()){
            (*bb)[k] = a[i];
            i++;
        } else {
            (*bb)[k] = b[j];
            j++;
        }
        k++;
    }

    while (i < n1){
        (*bb)[k] = a[i];
        i++;
        k++;
    }

    while (j < n2){
        (*bb)[k] = b[j];
        j++;
        k++;
    }

}
void mergeSort(vector<Car*>*c, int l, int r, string s){
    if (l < r){
        int m = (l+r) / 2;
        mergeSort(c, l, m, s);
        mergeSort(c, m+1, r, s);
        mergee(c, l, m, r, s);
    }
}
void mergeSort(vector<Bill*>*bb, int l, int r){
    if (l < r){
        int m = (l+r) / 2;
        mergeSort(bb, l, m);
        mergeSort(bb, m+1, r);
        mergee(bb, l, m, r);
    }
}
//https://www.programiz.com/dsa/radix-sort
void radixSort(vector<Car*>*c){
    Car* maximum = (*c)[0];
    for (auto iter: *c){
        if(iter->getNumberSold() > maximum->getNumberSold()){
            maximum = iter;
        }
    }

    for (int place = 1; maximum->getNumberSold() / place > 0; place *= 10){
        countingSort(c, place);
    }
}
void countingSort(vector<Car*>*c, int place){
    const int maxi = 10;
    Car* output[(*c).size()];
    int countt[maxi];

    for (int i = 0; i < maxi; i++){
        countt[i] = 0;
    }

    for (unsigned int i = 0; i < (*c).size(); i++){
        countt[((*c)[i]->getNumberSold() / place) % 10]++;
    }

    for (int i = 1; i < maxi; i++){
        countt[i] += countt[i-1];
    }

    for (int i = (*c).size()-1; i >= 0; i--){
        output[countt[((*c)[i]->getNumberSold() / place) % 10] - 1] = (*c)[i];
        countt[((*c)[i]->getNumberSold() / place) % 10]--;
    }

    for (unsigned int i = 0; i < (*c).size(); i++){
        (*c)[i] = output[i];
    }
}
void linearSearchClientID(vector<Bill*>*b, string key){
    for (auto iter: bills){
        if (iter->getClientID() == key){
            (*b).push_back(iter);
        }
    }
}
// https://www.programiz.com/dsa/binary-search
int binarySearchID(vector<Car*>*c, string ID, int l, int r){
    while (l <= r){
        int m = (l+r) / 2;

        if ((*c)[m]->getCarID() == ID){
            return m;
        }

        if ((*c)[m]->getCarID() < ID){
            l = m + 1;
        } else {
            r = m - 1;
        }
    }
    return -1;
}
int binarySearchBrandName(vector<Car*>*c, string brandName, int l, int r){
    while (l <= r){
        int m = (l+r) / 2;

        if ((*c)[m]->getBrandAndCar() == brandName){
            return m;
        }

        if ((*c)[m]->getBrandAndCar() < brandName){
            l = m + 1;
        } else {
            r = m - 1;
        }
    }
    return -1;
}
int binarySearchDate(vector<Bill*>*bb, time_t date, int l, int r, string s){
    while (l <= r){
        int m = (l+r) / 2;

        if ((*bb)[m]->getDate()->getFormattedDate() == date){
            return m;
        }

        if ((*bb)[m]->getDate()->getFormattedDate() < date){
            l = m + 1;
        } else {
            r = m - 1;
        }
    }
    if (s == "start"){return l;}
    else {return r;}
    return -1;
}
// https://www.programiz.com/dsa/quick-sort
void quickSort(vector<Bill*>*bb, int l, int r){
    if (l < r){
        int pivot = partitionn(bb, l, r);
        quickSort(bb, l, pivot-1);
        quickSort(bb, pivot+1, r);
    }
}
int partitionn(vector<Bill*>*bb, int l, int r){
    Bill* pivot = (*bb)[r];
    int i = l - 1;
    Bill* tmp;
    for (int j = l; j < r; j++){
        if ((*bb)[j]->getTotalPrice() <= pivot->getTotalPrice()){
            i++;
            tmp = (*bb)[i];
            (*bb)[i] = (*bb)[j];
            (*bb)[j] = tmp;
        }
    }
    tmp = (*bb)[i+1];
    (*bb)[i+1] = (*bb)[r];
    (*bb)[r] = tmp;
    return i+1;
}
int checkInput(int start, int ending){
    int input;
    cout << "> ";
    cin >> input;
    while (!((input >= start) && (input <= ending))){
        cout << "Incorrect input! Try again." << endl;
        cout << "> ";
        cin >> input;
    }
    return input;
}

void saveCustomer(){
    string filePath = "Customer/" + customer.getClientID() + ".txt";
    ofstream outFile;
    outFile.open(filePath);
    outFile << customer.getPassword() << endl;
    outFile << customer.getName();
    outFile.close();
}
void saveCars(){
    string filePath = "Car/carlist.txt";
    ofstream outFile;
    outFile.open(filePath);
    for (int i = 0; i < (int)cars.size(); i++){
        outFile << cars[i]->getCarID() << endl;
        string carFilePath = "Car/" + cars[i]->getCarID() + ".txt";
        ofstream carFile;
        carFile.open(carFilePath);
        carFile << cars[i]->getBrandName() << endl;
        carFile << cars[i]->getCarName() << endl;
        carFile << cars[i]->getColor() << endl;
        carFile << cars[i]->getCountryOfManufacture() << endl;
        carFile << cars[i]->getYearOfManufacture() << endl;
        carFile << cars[i]->getPrice() << endl;
        carFile << cars[i]->getNumberSold();
        carFile.close();
    }

    for(int i = (int)cars.size() - 1; i >= 0; i--){
        delete cars[i];
        cars.erase(cars.begin() + i);
    }
    outFile.close();
}
void saveBills(){
    string filePath = "Bill/billlist.txt";
    ofstream outFile;
    outFile.open(filePath);
    for (int i = 0; i < (int)bills.size(); i++){
        outFile << bills[i]->getBillID() << endl;
        string billFilePath = "Bill/" + bills[i]->getBillID() + ".txt";
        ofstream billFile;
        billFile.open(billFilePath);
        billFile << bills[i]->getClientName() << endl;
        billFile << bills[i]->getClientID() << endl;
        billFile << bills[i]->getCarID() << endl;
        billFile << bills[i]->getBrandAndCar() << endl;
        billFile << bills[i]->getYearOfProduction() << endl;
        billFile << bills[i]->getColor() << endl;
        billFile << bills[i]->getPrice() << endl;
        billFile << bills[i]->getDiscount() << endl;
        billFile << bills[i]->getTotalPrice() << endl;
        billFile << bills[i]->getDate()->getFormattedDate();
        billFile.close();
    }

    for(int i = (int)bills.size() - 1; i >= 0; i--){
        delete bills[i];
        bills.erase(bills.begin() + i);
    }
    outFile.close();
}
