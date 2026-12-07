#include "ComicsEvent.h"

using namespace std;

ComicsFest::ComicsFest(int countOfRegistrations, string eventType)
    : Event(countOfRegistrations), typeOfEvent(eventType) {
}