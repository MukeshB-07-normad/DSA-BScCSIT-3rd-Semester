
#include<iostream>
using namespace std;

// ENQUEUE: Insert element into circular queue
void enqueue(int queue[], int &front, int &rear, int value) {
    if((rear + 1) % 5 == front) {
        cout << "Queue is full\n";
    }
    else {
        if(front == -1) {
            front = 0;
        }

        rear = (rear + 1) % 5;
        queue[rear] = value;

        cout << value << " inserted into queue\n";
    }
}

// DEQUEUE: Delete element from circular queue
void dequeue(int queue[], int &front, int &rear) {
    if(front == -1) {
        cout << "Queue is empty\n";
    }
    else {
        cout << "Deleted element: " << queue[front] << endl;

        if(front == rear) {
            front = rear = -1;
        }
        else {
            front = (front + 1) % 5;
        }
    }
}

// PEEK: Display front element
void peek(int queue[], int &front, int &rear) {
    if(front == -1) {
        cout << "Queue is empty\n";
    }
    else {
        cout << "Queue front = " << queue[front] << endl;
    }
}

// DISPLAY: Display all queue elements
void display(int queue[], int &front, int &rear) {
    if(front == -1) {
        cout << "Queue is empty\n";
    }
    else {
        cout << "Queue elements: ";

        int i = front;

        while(true) {
            cout << queue[i] << " ";

            if(i == rear) {
                break;
            }

            i = (i + 1) % 5;
        }

        cout << endl;
    }
}

int main() {
    int queue[5];
    int front, rear;

    front = rear = -1;

    int choice, value;

    do {
        cout << "\n===== MAIN MENU =====" << endl;
        cout << "1. ENQUEUE" << endl;
        cout << "2. DEQUEUE" << endl;
        cout << "3. PEEK" << endl;
        cout << "4. DISPLAY" << endl;
        cout << "5. EXIT" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice) {

            case 1:
                cout << "Enter value: ";
                cin >> value;
                enqueue(queue, front, rear, value);
                break;

            case 2:
                dequeue(queue, front, rear);
                break;

            case 3:
                peek(queue, front, rear);
                break;

            case 4:
                display(queue, front, rear);
                break;

            case 5:
                cout << "Exiting program..." << endl;
                break;

            default:
                cout << "Invalid choice!" << endl;
        }

    } while(choice != 5);

    return 0;
}
