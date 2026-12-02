all:
	g++ -g -Wall -O3 RedBlackTreeTests.cpp RedBlackTree.cpp -o RBTest
clean:
	-rm -f firsttest RBTest checkpoint SpeedTest
first:
	g++ -g -Wall -O3 RedBlackTreeTestsFirstStep.cpp RedBlackTree.cpp -o firsttest
check:
	g++ -g -Wall -O3 RedBlackTree.cpp RemoveCheckpointTests.cpp -o checkpoint
speed:
	g++ -g -Wall -O3 RedBlackTree.cpp SpeedTestStarterCode.cpp -o SpeedTest
valgrind:
	g++ -g -Wall -O0 RedBlackTree.cpp RedBlackTreeTests.cpp -o RBTest
	valgrind --leak-check=full --show-leak-kinds=all --track-origins=yes ./RBTest