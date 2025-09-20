myContacts1318510: createContactsA2.o readContactsA2.o searchContactsA2.o contactsA2.o
	gcc createContactsA2.o readContactsA2.o searchContactsA2.o contactsA2.o -o myContacts1318510

createContactsA2.o: createContactsA2.c givenA2.h helper.h
	gcc -Wall -std=c99 -c createContactsA2.c

readContactsA2.o: readContactsA2.c givenA2.h helper.h
	gcc -Wall -std=c99 -c readContactsA2.c

searchContactsA2.o: searchContactsA2.c givenA2.h helper.h
	gcc -Wall -std=c99 -c searchContactsA2.c

contactsA2.o: contactsA2.c givenA2.h helper.h
	gcc -Wall -std=c99 -c contactsA2.c

clean: 
	rm -f *.o myContacts1318510

