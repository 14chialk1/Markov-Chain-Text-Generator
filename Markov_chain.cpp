# include <iostream>
using namespace std;


int main() {
    string MC;
    int i;
    int letter;
    cout << "Enter text for generator: ";
    getline(cin, MC);

    const int text_length = MC.length();
   

   

    cout << text_length  <<endl;
    cout << MC [3] << endl;
    return 0;
}
