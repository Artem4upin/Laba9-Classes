#pragma once
#include <string>

using namespace std;

class Event {
private:
	int countOfRegistrations;
public:
	Event(int countOfRegistrations);
	int registerParticipant();
	virtual ~Event() = default;
};
