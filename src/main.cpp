#include "QueueManager.h"

int main() {
    QueueManager qm;

    // Add at least 5 people
    qm.addPerson("Jim", 1);
    qm.addPerson("Sarah", 2);
    qm.addPerson("Alex", 3);
    qm.addPerson("Maria", 4);
    qm.addPerson("John", 5);

    // Process the queue
    qm.processLine();

    return 0;
}
