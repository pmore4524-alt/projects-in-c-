#include <iostream>
using namespace std;
int no_student();
void input_student(int number_of_student,int *arr_ptr);
void output_student(int number_of_student,int *arr_ptr);
 void highest_mark_student();

int main(){
    int number_of_student;
    int *arr_ptr {nullptr};

    number_of_student = no_student();
    arr_ptr = new int [number_of_student]{};

    input_student(number_of_student,arr_ptr);
    output_student(number_of_student,arr_ptr);
    highest_mark_student(number_of_student,arr_ptr);

    delete [] arr_ptr;
    return 0;
}
int no_student(){
    int num;
    cout<<"Enter a number of students: ";
    cin>>num;
    return num;
}
void input_student(int number_of_student,int *arr_ptr){
    for (size_t i {1}; i<=number_of_student ; i++){
        cout<<"Enter a number for student "<<i<<" : ";
        cin>>arr_ptr[i];
    }
}
void output_student(int number_of_student,int *arr_ptr){
    cout<<"Marks: "<<endl;
    for (size_t i{1}; i<=number_of_student ; i++){
        cout<<"Student "<<i<<" : "<<arr_ptr[i]<<endl;
    }
}
void highest_mark_student(int number_of_student,int *arr_ptr){
    for(size_t i {0} ; i<number_of_student ; i++){
        
    }
}