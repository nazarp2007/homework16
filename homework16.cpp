#include <iostream>
#include <list>
#include <iterator>
using namespace std;

void printl(const list<int>& a) {
    for (int x : a) {
        cout << x << " ";
    }
    cout << endl;
    cout << endl;
}

int main()
{
    list<int>a;
    int n, value;
    cout << "Number of numbers: ";
    cin >> n;

    cout << endl;

    for (int i = 0;i < n;i++) {
        cin >> value;
        a.push_back(value);
    }

    cout << "Base list: ";
    printl(a);

    a.splice(a.end(), a, a.begin());

    cout << "First element is last: ";
    printl(a);

    int E1, E2;
    cout << "Enter 2 numbers: " << endl;
    cin >> E1 >> E2;

    auto it = a.end();
    it--;

    a.insert(it, E1);
    a.insert(it, E2);

    cout << "List with two additional numbers before last: ";
    printl(a);

    int k;
    cout << "Enter k: ";
    cin >> k;

    for (int i = 0;i < k;i++)
        a.splice(a.end(), a, a.begin());

    cout << "list with elements moved: ";
    printl(a);
}
