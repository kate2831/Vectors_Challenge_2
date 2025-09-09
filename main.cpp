// Kate Rivera, 9/8/25, Dynamic Grade Analysis, Lab Activities: Arrays & Vectors

#include <iostream>
#include <vector>
#include <string>
#include <numeric>
#include <algorithm>

// Function prototypes
int displayMenu();
void runMenu();

int main(){
    // Initialization
    runMenu();
    
    // Store grades
    std::vector<double> grade;
    
    // Cleanup
    return 0;
}

// Function to display menu
int displayMenu() {
    std::cout << "\nMenu:\n";
    std::cout << "1. Add a Grade\n";
    std::cout << "2. Display all Grades\n";
    std::cout << "3. Calculate Average Grade\n";
    std::cout << "4. Find Highest and Lowest Grade\n";
    std::cout << "5. Count Grades Above Threshold\n";
    std::cout << "6. Exit\n";
    std::cout << "Enter your choice: ";
    int choice;
    std::cin >> choice;
    return choice;
}

// Function to run menu loop
void runMenu() {
// Menu selection
    int choice;
    do {
        
        // Get menu selection
        choice = displayMenu();
        
        // Carry out menu selection
        switch (choice) {
            case 1:
                // Prompt user for grade & add it to the vector
                std::cout << "Please enter a grade: ";
                break;
                
            case 2:
                // Iterate through & print all grades currently stored
                break;
                
            case 3:
                // Calculate & print the average of grades
                break;
                
            case 4:
                // Find & print minimum & maximum grades
                break;
                
            
            case 5:
                // Prompt user for a threshold, count & print how many grades in the vector are above that threshold
                break;
                
            case 6:
                std::cout << "Exiting program.\n";
                break;
                
            default:
                std::cout << "Invalid choice. Please try again.\n";
                break;
        }
        // End of menu selection if 6 was selected
    } while (choice != 6);
}
