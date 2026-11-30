all:
	g++ -g -Wall -O3 RedBlackTreeTests.cpp RedBlackTree.cpp -o RBTest
clean:
	-rm -f firsttest RBTest checkpoint
first:
	g++ -g -Wall -O3 RedBlackTreeTestsFirstStep.cpp RedBlackTree.cpp -o firsttest
check:
	g++ -g -Wall -O3 RedBlackTree.cpp RemoveCheckpointTests.cpp -o checkpoint
