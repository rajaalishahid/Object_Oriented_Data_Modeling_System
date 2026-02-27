#include <iostream>
#include <string>
using namespace std;

/* ===============================
        LAPTOP CLASS
=================================*/
class Laptop
{
private:
    string brand;
    string model;
    string color;
    string serial;
    int price;
    string processorSpeed;
    string screenSize;

public:
    Laptop()
    {
        brand = "Lenovo";
        model = "3252";
        color = "Gray";
        serial = "124";
        price = 33400;
        processorSpeed = "3.5GHz";
        screenSize = "13.5 inch";
    }

    // Getters
    string getBrand() { return brand; }
    string getModel() { return model; }
    string getColor() { return color; }
    string getSerial() { return serial; }
    int getPrice() { return price; }
    string getProcessorSpeed() { return processorSpeed; }
    string getScreenSize() { return screenSize; }

    // Setters
    void setBrand(string b) { brand = b; }
    void setModel(string m) { model = m; }
    void setColor(string c) { color = c; }
    void setSerial(string s) { serial = s; }
    void setPrice(int p) { price = p; }
    void setProcessorSpeed(string ps) { processorSpeed = ps; }
    void setScreenSize(string ss) { screenSize = ss; }
};


/* ===============================
        STUDENT CLASS
=================================*/
class Student
{
private:
    string name;
    int rollNo;
    int totalMarks;
    float percentage;

public:
    Student()
    {
        name = "Zohaib";
        rollNo = 325;
        totalMarks = 1000;
        percentage = 92.3;
    }

    string getName() { return name; }
    int getRollNo() { return rollNo; }
    int getTotalMarks() { return totalMarks; }
    float getPercentage() { return percentage; }

    void setName(string n) { name = n; }
    void setRollNo(int r) { rollNo = r; }
    void setTotalMarks(int t) { totalMarks = t; }
    void setPercentage(float p) { percentage = p; }
};


/* ===============================
        HARDWARE CLASS
=================================*/
class Hardware
{
private:
    int partNumber;
    string partDescription;
    int quantity;
    int pricePerItem;

public:
    Hardware()
    {
        partNumber = 10;
        partDescription = "Worst";
        quantity = 10;
        pricePerItem = 1000;
    }

    int getPartNumber() { return partNumber; }
    string getPartDescription() { return partDescription; }
    int getQuantity() { return quantity; }
    int getPricePerItem() { return pricePerItem; }

    void setPartNumber(int p) { partNumber = p; }
    void setPartDescription(string d) { partDescription = d; }
    void setQuantity(int q) { quantity = q; }
    void setPricePerItem(int price) { pricePerItem = price; }
};


/* ===============================
            MAIN
=================================*/
int main()
{
    cout << "========== LAPTOP DATA ==========\n";
    Laptop myLaptop;

    cout << myLaptop.getBrand() << endl;
    cout << myLaptop.getColor() << endl;
    cout << myLaptop.getModel() << endl;
    cout << myLaptop.getPrice() << endl;
    cout << myLaptop.getProcessorSpeed() << endl;
    cout << myLaptop.getScreenSize() << endl;
    cout << myLaptop.getSerial() << endl;

    myLaptop.setBrand("Dell");
    myLaptop.setColor("White");
    myLaptop.setModel("5320");
    myLaptop.setPrice(520000);
    myLaptop.setProcessorSpeed("1.9GHz");
    myLaptop.setScreenSize("12 inch");
    myLaptop.setSerial("10002");

    cout << "\n----- Updated Laptop Data -----\n";
    cout << myLaptop.getBrand() << endl;
    cout << myLaptop.getColor() << endl;
    cout << myLaptop.getModel() << endl;
    cout << myLaptop.getPrice() << endl;
    cout << myLaptop.getProcessorSpeed() << endl;
    cout << myLaptop.getScreenSize() << endl;
    cout << myLaptop.getSerial() << endl;



    cout << "\n\n========== STUDENT DATA ==========\n";
    Student s1;

    cout << s1.getName() << endl;
    cout << s1.getPercentage() << endl;
    cout << s1.getRollNo() << endl;
    cout << s1.getTotalMarks() << endl;

    s1.setName("Kamran");
    s1.setPercentage(70.1);
    s1.setRollNo(638);
    s1.setTotalMarks(804);

    cout << "\n----- Updated Student Data -----\n";
    cout << s1.getName() << endl;
    cout << s1.getPercentage() << endl;
    cout << s1.getRollNo() << endl;
    cout << s1.getTotalMarks() << endl;



    cout << "\n\n========== HARDWARE DATA ==========\n";
    Hardware invoiceData;

    cout << invoiceData.getPartNumber() << endl;
    cout << invoiceData.getPartDescription() << endl;
    cout << invoiceData.getQuantity() << endl;
    cout << invoiceData.getPricePerItem() << endl;

    invoiceData.setPartNumber(70);
    invoiceData.setPartDescription("Nice");
    invoiceData.setQuantity(200);
    invoiceData.setPricePerItem(800);

    cout << "\n----- Updated Hardware Data -----\n";
    cout << invoiceData.getPartNumber() << endl;
    cout << invoiceData.getPartDescription() << endl;
    cout << invoiceData.getQuantity() << endl;
    cout << invoiceData.getPricePerItem() << endl;

    return 0;
}