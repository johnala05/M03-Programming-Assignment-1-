#include <iostream>
#include "QueueManager.h"
using namespace std;

// Add a person to the queue
void QueueManager::addPerson(const string& name, int position) {
    line.push(Person(name, position));
}

// Process the queue and greet each person
void QueueManager::processLine() {
    while (!line.empty()) {
        Person p = line.front();
        cout << "Hello " << p.name 
             << ", you are number " << p.position 
             << " in line." << endl;

        line.pop();
    }

    cout << "We are now closed, thanks for coming!" << endl;
}
