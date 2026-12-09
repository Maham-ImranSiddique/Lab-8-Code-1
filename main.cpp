#include <iostream>
using namespace std;

class CircularQueue
{
    int arr[5];
    int size = 5;
    int f, r;

public:
    CircularQueue()
    {
        f = -1;
        r = -1;
    }

    bool isFull()
    {
        return (f != -1 && (r + 1) % size == f);
    }

    bool isEmpty()
    {
        return f == -1;
    }

    void enqueue(int value)
    {
        if (isFull())
        {
            cout << "Queue is Full!" << endl;
            return;
        }

        if (isEmpty())
            f = 0;

        r = (r + 1) % size;
        arr[r] = value;

        cout << value << " inserted" << endl;
    }

    void dequeue()
    {
        if (isEmpty())
        {
            cout << "Queue is Empty!" << endl;
            return;
        }

        cout << arr[f] << " removed" << endl;

        if (f == r)
        {
            f = -1;
            r = -1;
        }
        else
        {
            f = (f + 1) % size;
        }
    }

    void showFR()
    {
        cout << "Front = " << f << endl;
        cout << "Rear = " << r << endl;
        cout << "----------------" << endl;
    }
};

int main()
{
    CircularQueue q;

    q.enqueue(10);
    q.showFR();

    q.enqueue(20);
    q.showFR();

    q.enqueue(30);
    q.showFR();

    q.dequeue();
    q.showFR();

    q.enqueue(40);
    q.showFR();

    q.enqueue(50);
    q.showFR();

    q.enqueue(60);
    q.showFR();

    q.enqueue(70);
    q.showFR();

    return 0;
}s