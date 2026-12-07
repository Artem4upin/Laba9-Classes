#pragma once
#include <string>
#include "Event.h"

using namespace std;

class ComicsFest : public Event {
private:

public:
	ComicsFest(int countOfRegistrations, string eventType);
	string typeOfEvent;
};
