/*﻿*****************************
* Автор:   Чупин Артем		  *
* Задание: Классы и объекты   *
* Вариант: 31		   	      *
*******************************/

#include <iostream>
#include "ComicsEvent.h"

using namespace std;

void printCard(ComicsFest& fest) {
	cout << fest.typeOfEvent << " - "
		 << "count of registrations: " 
		 << fest.registerParticipant() << endl;
}

int main() {
	ComicsFest firstEvent(3, "Super heroes");
	ComicsFest secondEvent(5, "Science fiction");

	printCard(firstEvent);
	printCard(secondEvent);
}
