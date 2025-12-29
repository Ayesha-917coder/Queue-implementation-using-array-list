#include <iostream>
#include <vector>
using namespace std;

// QUEUE USING ARRAY LIST
class MyQueue
{
    vector<int> q;

public:

    // INSERT ELEMENT IN QUEUE
    void enqueue(int value)
    {
        q.push_back(value);
        cout << value << " INSERTED IN QUEUE." << endl;
    }

    // REMOVE FRONT ELEMENT
    void dequeue()
    {
        if (q.empty())
        {
            cout << "QUEUE IS EMPTY. CANNOT DEQUEUE." << endl;
        }
        else
        {
            cout << q.front() << " REMOVED FROM QUEUE." << endl;
            q.erase(q.begin());
        }
    }

    // SHOW FRONT ELEMENT
    void showFront()
    {
        if (q.empty())
        {
            cout << "QUEUE IS EMPTY. NO FRONT ELEMENT." << endl;
        }
        else
        {
            cout << "FRONT ELEMENT: " << q.front() << endl;
        }
    }

    // CHECK IF QUEUE IS EMPTY
    void isEmpty()
    {
        if (q.empty())
        {
            cout << "QUEUE IS EMPTY." << endl;
        }
        else
        {
            cout << "QUEUE IS NOT EMPTY." << endl;
        }
    }

    // DISPLAY QUEUE ELEMENTS
    void display()
    {
        if (q.empty())
        {
            cout << "QUEUE IS EMPTY. NOTHING TO DISPLAY." << endl;
        }
        else
        {
            cout << "QUEUE ELEMENTS: ";
            for (int i = 0; i < q.size(); i++)
            {
                cout << q[i] << " ";
            }
            cout << endl;
        }
    }
};

int main()
{
    MyQueue Q;
    int choice, value;

    do
    {
        cout << "\n----- ARRAY LIST QUEUE MENU -----" << endl;
        cout << "1. ENQUEUE" << endl;
        cout << "2. DEQUEUE" << endl;
        cout << "3. SHOW FRONT" << endl;
        cout << "4. CHECK IF EMPTY" << endl;
        cout << "5. DISPLAY QUEUE" << endl;
        cout << "6. EXIT" << endl;
        cout << "ENTER YOUR CHOICE: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "ENTER VALUE: ";
            cin >> value;
            Q.enqueue(value);
            break;

        case 2:
            Q.dequeue();
            break;

        case 3:
            Q.showFront();
            break;

        case 4:
            Q.isEmpty();
            break;

        case 5:
            Q.display();
            break;

        case 6:
            cout << "PROGRAM EXITED." << endl;
            break;

        default:
            cout << "INVALID CHOICE!" << endl;
        }

    } while (choice != 6);

    return 0;
}
