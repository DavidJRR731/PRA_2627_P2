bin/testTableEntry: testTableEntry.cpp TableEntry.h 
	mkdir -p bin
	g++ -o bin/testTableEntry testTableEntry.cpp





bin/testHashTable: testHashTable.cpp Dict.h TableEntry.h HashTable.h
	mkdir -p bin
	g++ -Wall -Wextra -o bin/testHashTable testHashTable.cpp

clean:
	rm -rf *.o *.gch *.pch bin

bin/testBSTree: testBSTree.cpp BSNode.h BSTree.h
	mkdir -p bin
	g++ -Wall -Wextra -o bin/testBSTree testBSTree.cpp


bin/testBSTreeDict: testBSTreeDict.cpp Dict.h TableEntry.h BSNode.h BSTree.h BSTreeDict.h
	mkdir -p bin
	g++ -Wall -Wextra -o bin/testBSTreeDict testBSTreeDict.cpp
