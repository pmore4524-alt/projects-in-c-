#include <iostream>
#include <vector>
#include <cctype>

using namespace std;

// Function Prototypes
void display_menu();
char get_selection();

void handle_add(vector<int>& v);
void handle_display(const vector<int>& v);
void handle_mean(const vector<int>& v);
void handle_smallest(const vector<int>& v);
void handle_largest(const vector<int>& v);
void handle_find(const vector<int>& v);
void handle_quit();
void handle_unknown();

bool find(const vector <int>&v,int target);
double calculate_mean(const vector<int>& v);

int main() {
    vector<int> numbers;
    char selection{};

    do {
        display_menu();
        selection = get_selection();

        switch (selection) {
        case 'P':
            handle_display(numbers);
            break;

        case 'A':
            handle_add(numbers);
            break;

        case 'M':
            handle_mean(numbers);
            break;

        case 'S':
            handle_smallest(numbers);
            break;

        case 'L':
            handle_largest(numbers);
            break;
        
        case 'F':
            handle_find(numbers);
            break;

        case 'Q':
            handle_quit();
            break;

        default:
            handle_unknown();
            break;
        }

    } while (selection != 'Q');

    cout << endl;
    return 0;
}

void display_menu() {
    cout << "\nP - Print numbers\n";
    cout << "A - Add a number\n";
    cout << "M - Display mean of the numbers\n";
    cout << "S - Display the smallest number\n";
    cout << "L - Display the largest number\n";
    cout << "F - Find a number\n";
    cout << "Q - Quit\n";
    cout << "\nEnter your choice: ";
}

char get_selection() {
    char selection;
    cin >> selection;
    return toupper(selection);
}

void handle_unknown() {
    cout << "Unknown selection, please try again.\n";
}

void handle_quit() {
    cout << "Goodbye!\n";
}

void handle_display(const vector<int>& v) {
    if (v.empty()) {
        cout << "[] - The list is empty.\n";
        return;
    }

    cout << "[ ";

    for (int num : v)
        cout << num << " ";

    cout << "]\n";
}

void handle_add(vector<int>& v) {
    int num;

    cout << "Enter an integer to add to the list: ";
    cin >> num;

    v.push_back(num);

    cout << num << " added.\n";
}

void handle_mean(const vector<int>& v) {
    if (v.empty()) {
        cout << "Unable to calculate the mean - no data.\n";
        return;
    }

    cout << "The mean is: " << calculate_mean(v) << endl;
}

double calculate_mean(const vector<int>& v) {
    int total = 0;

    for (int num : v)
        total += num;

    return static_cast<double>(total) / v.size();
}

void handle_smallest(const vector<int>& v) {
    if (v.empty()){
        cout<<"Unable to determine the smallest number - list is empty.\n";
        return;
    }
    int smallest = v.at(0);
    for (auto num:v){
        if (num < smallest)
           smallest = num;
    }
    cout<< "The smallest number is: " << smallest <<endl;
}

void handle_largest(const vector<int>& v) {
    if (v.empty()) {
        cout << "Unable to determine the largest number - list is empty.\n";
        return;
    }

    int largest = v.at(0);

    for (int num : v) {
        if (num > largest)
            largest = num;
    }

    cout << "The largest number is: " << largest << endl;
}
void handle_find(const vector<int>& v){
    int target;
    cout<<"Enter a number to find: ";
    cin>>target;
    
    if (find(v,target)){
        cout<<target << " was found "<<endl;
    }
    else{
        cout<<target << " was not found "<<endl;
    }
}
bool find(const vector <int>&v,int target){
    for (auto num:v)
       if(target==num)
          return true;
    return false;
}