#include <iostream>
using namespace std;

int moves = 0;

void hanoi(int n, char from, char to, char aux) {
    if (n == 1) {
        cout << ++moves << ". Move disk 1 from " << from << " to " << to << endl;
        return;
    }
    hanoi(n - 1, from, aux, to);
    cout << ++moves << ". Move disk " << n << " from " << from << " to " << to << endl;
    hanoi(n - 1, aux, to, from);
}

int main() {
    int n;
    cout << "Enter number of disks: ";
    cin >> n;
    
    cout << "\nSolution:\n";
    hanoi(n, 'A', 'C', 'B');
    
    cout << "\nTotal moves: " << moves << endl;
    return 0;
}