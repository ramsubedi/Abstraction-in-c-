#include <iostream>
using namespace std;

/**
 * Special member functions:
 * - No return type
 * - Name is exactly same as class name
 */

class Employee {
private:
    int employeeId;

public:
    // Default constructor
    Employee():Employee(1,2,3) {
        cout << "Default Constructor called" << endl;
    }

    // Constructor with one parameter, delegating to default constructor
    Employee(int employeeId):Employee()  {
        cout << "Employee Constructor with single argument called" << endl;
        this->employeeId = employeeId;
    }

    // Constructor with three parameters
    Employee(int employeeId1, int employeeId2, int employeeId) {
        cout << "Employee Constructor with three arguments called" << endl;
    }

    // Setter for employeeId
    void setEmployeeId(int id) {
        cout << "Set employeeId method called" << endl;
        this->employeeId = id;
        cout << "Employee ID set to: " << getEmployeeId() << endl;
    }

    // Getter for employeeId
    int getEmployeeId() {
        return employeeId;
    }
};

int main() {
    Employee emp(10);  // Calls default constructor and then single-parameter constructor
return 0;
}