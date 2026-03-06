using namespace std;
# include <iostream>

void findMax(const int arr[], int size) {
    int max = arr[0]; // Assume the first element is the largest
    for (int i = 1; i < size; i++) {
        if (arr[i] > max) {
            max = arr[i]; // Found a new largest value
        }
    }
    cout<<max<<endl;
}


int main() {
    const int SIZE = 5;
    int numbers[SIZE] = {10, 20, 30, 40, 50};
    
    findMax(numbers, SIZE);

    return 0;
}

