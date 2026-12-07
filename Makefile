bin/testTableEntry: testTableEntry.cpp TableEntry.h 
	mkdir -p bin
	g++ -o bin/testTableEntry testTableEntry.cpp

clean:
	rm -rf *.o *.gch *.pch bin



bin/testHashTable: testHashTable.cpp Dict.h TableEntry.h HashTable.h
	mkdir -p bin
	g++ -Wall -Wextra -o bin/testHashTable testHashTable.cpp

clean:
	rm -rf *.o *.gch *.pch bin
