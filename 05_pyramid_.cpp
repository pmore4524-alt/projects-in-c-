#include <iostream>
#include <string>

using namespace std;

int main() {
    string letters;
    cout<<"Enter a message: ";
    getline(cin,letters);

    int position=0;

    for (char c: letters){

        size_t num_spaces = letters.length() - position;

        while(num_spaces){
            cout<<" ";
            --num_spaces;
        }
        for(size_t j{0};j<position;j++){
            cout<<letters.at(j);
        }
        cout<<c;
        for(int j=position-1 ; j>=0 ; j--){
            auto k = static_cast<size_t>(j);
            cout<<letters.at(k);
        }
    cout<<endl;
    ++position;
    }
}