#include <iostream>
#include "MyString.h"

using namespace std;

int main()
{
    MyString S;

    S.Value = "A";
    cout << "Current: " << S.Value << endl;

    S.Value = "B";
    cout << "Current: " << S.Value << endl;

    S.Value = "C";
    cout << "Current: " << S.Value << endl;

    cout << "\n--- Undo ---\n";

    S.Undo();
    cout << "Current: " << S.Value << endl;

    S.Undo();
    cout << "Current: " << S.Value << endl;

    cout << "\n--- Redo ---\n";

    S.Redo();
    cout << "Current: " << S.Value << endl;

    S.Redo();
    cout << "Current: " << S.Value << endl;

    cout << "\n--- New Change ---\n";

    S.Value = "X";
    cout << "Current: " << S.Value << endl;

    cout << "\n--- Try Redo After New Change ---\n";

    S.Redo();
    cout << "Current: " << S.Value << endl;

	return 0;
}