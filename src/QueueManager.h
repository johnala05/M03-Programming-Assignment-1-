#ifndef QUEUEMANAGER_H
#define QUEUEMANAGER_H

#include <queue>
#include "Person.h"

class QueueManager {
private:
    queue<Person> line;

public:
    void addPerson(const string& name, int position);
    void processLine();
};

#endif
