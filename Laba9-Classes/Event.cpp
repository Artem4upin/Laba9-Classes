#include "Event.h"

using namespace std;

Event::Event(int countOfRegistrations)
    : countOfRegistrations(countOfRegistrations) {
}

int Event::registerParticipant() {
    return ++countOfRegistrations;
}
