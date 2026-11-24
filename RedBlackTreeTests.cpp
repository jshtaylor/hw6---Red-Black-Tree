
#include <iostream>
#include <cassert>
#include <random>
#include "RedBlackTree.h"

using namespace std;

void TestSimpleConstructor(){
	cout << "Testing Simple Constructor... " << endl;
	RedBlackTree rbt = RedBlackTree();
	//cout << "empty r-b-tree: " << rbt.ToInfixString() << endl;
	assert(rbt.ToInfixString() == "");
	
	cout << "PASSED!"<< endl << endl;
}

void TestConstructor(){
	cout << "Testing Constructor W/Int Input..." << endl;
	RedBlackTree rbt = RedBlackTree(15);
	assert(rbt.ToPrefixString() == " B15 ");

	cout << "PASSED!"<< endl << endl;
}

void TestInsertFirstNode(){
	cout << "Testing Insert One Node..." << endl;
	RedBlackTree rbt = RedBlackTree();
	rbt.Insert(30);
	//cout << "rbt: " << rbt.ToPrefixString() << endl;
	assert(rbt.ToPrefixString() == " B30 ");

	cout << "PASSED!" << endl << endl;
}


void TestInsertSecondNode(){
	cout << "Testing Insert Second Node..." << endl;
	RedBlackTree *rbt = new RedBlackTree();
	rbt->Insert(30);
	rbt->Insert(15);
	assert(rbt->ToPrefixString() == " B30  R15 ");
	delete rbt;
	
	rbt = new RedBlackTree();
	rbt->Insert(30);
	rbt->Insert(45);
	assert(rbt->ToPrefixString() == " B30  R45 ");	
	delete rbt;

	cout << "PASSED!" << endl << endl;
}


void TestInsertThirdNode(){
	cout << "Testing Insert Third Node..." << endl;
	RedBlackTree *rbt = new RedBlackTree();
	rbt->Insert(30);
	rbt->Insert(15);
	rbt->Insert(10); // Left Left
	cout << "rbt: "  << rbt->ToPrefixString() << endl;
	//cout <<"post pring \n";
	//assert(rbt->ToPrefixString() == " B15  R10  R30 ");
	//cout << "pre delete \n";
	delete rbt;
	//cout << "post delete \n";
	//this chunk works fine ^^^^^^^^^^


	rbt = new RedBlackTree(); 
	//cout << "new tree \n";
	rbt->Insert(30);
	cout << "30 in \n";
	cout << rbt -> ToPrefixString() << endl;
	cout <<  rbt -> ToPostfixString() << endl;
	cout << rbt -> ToInfixString()<<endl;

	rbt->Insert(15);
	cout << "15 in \n";
	cout << rbt -> ToPrefixString() << endl;
	cout <<  rbt -> ToPostfixString() << endl;
	cout << rbt -> ToInfixString()<<endl;

	rbt->Insert(25); // Right Left
	cout << "25 in \n";
	//cout << rbt -> ToPrefixString() << endl;
	//cout <<  rbt -> ToPostfixString() << endl;
	//cout << rbt -> ToInfixString()<<endl;
	cout << "after insertion \n";
	cout << rbt -> ToPrefixString() << endl; // the to Strings stop working here, idk why
	cout << "print issue? \n";
	cout << "rbt: "  << rbt->ToPrefixString() << endl;
	assert(rbt->ToPrefixString() == " B25  R15  R30 ");
	delete rbt;
	cout << "post delete \n";
	
	rbt = new RedBlackTree();
	rbt->Insert(30);
	rbt->Insert(15);
	rbt->Insert(45); // Easy case
	cout << "rbt: "  << rbt->ToPrefixString() << endl;
	assert(rbt->ToPrefixString() == " B30  R15  R45 ");
	delete rbt;
	
	// more tests go here
	// consider some symmetry!
	
	cout << "TESTS MISSING" << endl << endl;
	cout << "PASSED!" << endl << endl;
}

void TestInsertFourthNode(){
	cout << "Testing Insert Fourth Node..." << endl;
	RedBlackTree * rbt = new RedBlackTree();
	rbt -> Insert(30);
	rbt -> Insert(10);
	cout << "rbt: " <<  rbt -> ToPrefixString() << endl;
	rbt -> Insert(20);
	//cout << "rbt: " <<  rbt -> ToPrefixString() << endl;
	cout << rbt -> Contains(20) << endl;
	rbt -> Insert(15);


	cout << "rbt: " <<rbt -> ToPrefixString() << endl;
	assert(rbt->ToPrefixString() == " B20  B10  R15  B30 ");


	cout << "TESTS MISSING" << endl << endl;
	
	cout << "PASSED!" << endl << endl;
}

void TestInsertFifthNode(){
	cout << "Testing Insert Fifth Node..." << endl;
	RedBlackTree *rbt = new RedBlackTree();
	rbt->Insert(30);
	rbt->Insert(15);
	rbt->Insert(45);
	rbt->Insert(10);
	rbt->Insert(25);
	//cout << "result: "  << rbt->ToPrefixString() << endl;
	assert(rbt->ToPrefixString() == " B30  B15  R10  R25  B45 ");
	delete rbt;
	
	cout << "TESTS MISSING" << endl << endl;
	
	cout << "PASSED!" << endl << endl;
}


void TestToStrings(){
	cout << "Testing ToString Methods..." << endl;

	RedBlackTree rbt = RedBlackTree();
	rbt.Insert(12);
	rbt.Insert(11);
	rbt.Insert(15);
	rbt.Insert(5);
	cout << "rbt: " << rbt.ToPrefixString() << endl;
	rbt.Insert(13);
	cout << "rbt: " << rbt.ToPrefixString() << endl;

	rbt.Insert(7);
	cout << "rbt: " << rbt.ToPrefixString() << endl;


	assert(rbt.ToPrefixString() == " B12  B7  R5  R11  B15  R13 ");
	assert(rbt.ToInfixString() == " R5  B7  R11  B12  R13  B15 ");
	assert(rbt.ToPostfixString() == " R5  R11  B7  R13  B15  B12 ");

	cout << "PASSED!" << endl << endl;
}

void TestInsertRandomTests(){
	cout << "Testing Random Insert Stuff..." << endl;
	cout << "\t This test passes if it doesn't crash and valgrind reports no issues" << endl;
	RedBlackTree *rbt = new RedBlackTree();
	rbt->Insert(15);
	rbt->Insert(13);
	rbt->Insert(20);
	rbt->Insert(12);
	cout << endl;
	//cout << "tree: " << rbt->ToInfixString() << endl;
	delete rbt;
	
	
	// probably should have a delete or something here
	rbt = new RedBlackTree();
	//cout << endl << "NEW TREE" << endl;
	rbt->Insert(12);
	//cout << "tree: "  << rbt->ToInfixString() << endl;
	rbt->Insert(11);
	//cout << "tree: "  << rbt->ToInfixString() << endl;
	rbt->Insert(15);
	//cout << "tree: "  << rbt->ToInfixString() << endl;
	rbt->Insert(5);
	//cout << "tree: "  << rbt->ToInfixString() << endl;
	rbt->Insert(13);
	//cout << "tree: "  << rbt->ToInfixString() << endl;
	rbt->Insert(7);
	//cout << "tree: "  << rbt->ToInfixString() << endl;
	delete rbt;
	
	
	rbt = new RedBlackTree();
	//cout << endl << "NEW TREE" << endl;
	rbt->Insert(12);
	//cout << "tree: "  << rbt->ToPrefixString() << endl;
	rbt->Insert(10);
	//cout << "tree: "  << rbt->ToPrefixString() << endl;
	rbt->Insert(8);
	//cout << "tree: "  << rbt->ToPrefixString() << endl;
	delete rbt;
	
	cout << "PASSED!" << endl << endl;
}

void TestCopyConstructor(){
	cout << "Testing Copy Constructor..." << endl;

	RedBlackTree rbt1 = RedBlackTree();
	rbt1.Insert(11);
	rbt1.Insert(23);
	rbt1.Insert(9);
	rbt1.Insert(52);
	rbt1.Insert(31);
	rbt1.Insert(4);

	assert(rbt1.ToPrefixString() == " B11  B9  R4  B31  R23  R52 ");

	RedBlackTree rbt2 = RedBlackTree(rbt1);

	assert(rbt2.ToPrefixString() == rbt1.ToPrefixString());

	rbt1.Insert(200);
	assert(rbt2.ToPrefixString() != rbt1.ToPrefixString());
	rbt1.~RedBlackTree();
	rbt2.~RedBlackTree();

	//cout << "PASSED!" << endl << endl;
	cout << "where is this segFault? \n";
}






void TestContains(){
	cout << "Testing Contains..." << endl;

	RedBlackTree *rbt = new RedBlackTree();
	assert(rbt->Contains(6) == false);
	delete rbt;

	rbt = new RedBlackTree();
	rbt->Insert(40);
	rbt->Insert(22);
	rbt->Insert(15);
	rbt->Insert(31);
	rbt->Insert(55);
	rbt->Insert(12);
	rbt->Insert(17);
	rbt->Insert(29);
	rbt->Insert(34);
	
	assert(rbt->Contains(34) == true);
	assert(rbt->Contains(22) == true);
	assert(rbt->Contains(15) == true);
	assert(rbt->Contains(31) == true);
	assert(rbt->Contains(55) == true);
	assert(rbt->Contains(12) == true);
	assert(rbt->Contains(17) == true);
	assert(rbt->Contains(29) == true);
	assert(rbt -> Contains(10000) == false);
	//assert(rbt -> Contains(34) == false);
	delete rbt;

	

	cout << "PASSED!" << endl << endl;
}




void TestGetMinimumMaximum(){
	cout << "Testing Get Minimum and Get Maximum..." << endl;
	RedBlackTree *rbt = new RedBlackTree();

	rbt = new RedBlackTree();
	rbt->Insert(40);
	rbt->Insert(22);
	rbt->Insert(15);
	rbt->Insert(31);
	rbt->Insert(55);
	rbt->Insert(12);
	rbt->Insert(17);
	rbt->Insert(29);
	rbt->Insert(34);

	assert(rbt->GetMax() == 55);
	assert(rbt->GetMin() == 12);
	cout << "max: " << rbt-> GetMax() << " min: " << rbt-> GetMin() << endl;
	delete rbt;

	cout << "PASSED!" << endl << endl;
}

void TestRemove(){
	cout << "Testing Remove..." << endl;
	RedBlackTree *rbt = new RedBlackTree();

	rbt = new RedBlackTree();
	rbt->Insert(40);
	rbt->Insert(22);
	rbt->Insert(15);
	rbt->Insert(31);
	rbt->Insert(55);
	rbt->Insert(12);
	rbt->Insert(17);
	rbt->Insert(29);
	rbt->Insert(34);
	
	cout << "rbt: " << rbt->ToInfixString() << endl;
	rbt ->Remove(29);
	cout << "rbt: " << rbt->ToInfixString() << endl;
	rbt -> Remove(40);
	cout << "rbt: " << rbt->ToInfixString() << endl;
	rbt->Remove(22);	
	cout << "rbt: " << rbt->ToInfixString() << endl;
	rbt -> ~RedBlackTree();


}

void CopyConstructorDeepTest(){
	cout<< "deep copy tests... \n";

	RedBlackTree rbt3 = RedBlackTree();
	rbt3.Insert(12);
	rbt3.Insert(10);
	rbt3.Insert(0);

	//cout << "rbt3: " << rbt3.ToPrefixString() << endl;
	assert(rbt3.ToPrefixString() == " B10  R0  R12 ");

	RedBlackTree rbt4 = RedBlackTree(rbt3);

	string s3 = rbt3.ToPrefixString();
	//cout << "s3: " << s3 << endl;
	string s4 = rbt4.ToPrefixString();
	//cout << "s4: " << s4 << endl;
	assert(rbt3.Size() == rbt4.Size());
	assert(s3 == s4);

	// thoroughly test rbt3 and rbt4 by doing inserts
	// that should invoke rotations, this helps ensure that 
	// the trees aren't intertwined with one another
	rbt4.Insert(1000);
	rbt4.Insert(1001);
	rbt4.Insert(1002);
	rbt4.Insert(1003);
	rbt4.Insert(1004);

	rbt3.Insert(200);

	assert(rbt3.Size() != rbt4.Size());
	s3 = rbt3.ToPrefixString();
	s4 = rbt4.ToPrefixString();
	assert(s3 != s4);

	//cout << "rbt3: " << rbt3.ToPrefixString() << endl;
	assert(rbt3.ToPrefixString() == " B10  B0  B12  R200 ");
	//cout << "rbt4: " << rbt4.ToPrefixString() << endl;
	assert(rbt4.ToPrefixString() == " B1000  R10  B0  B12  R1002  B1001  B1003  R1004 ");


	// copy of empty tree
	RedBlackTree rbt5 = RedBlackTree();
	RedBlackTree rbt6 = RedBlackTree(rbt5);
	assert(rbt5.ToPrefixString() == "");
	assert(rbt6.ToPrefixString() == "");

	rbt5.Insert(65);
	assert(rbt5.ToPrefixString() == " B65 ");

	rbt6.Insert(32);
	assert(rbt6.ToPrefixString() == " B32 ");

	cout << "PASSED!" << endl << endl;
}



int main(){

	
	TestSimpleConstructor();
	TestConstructor();
	
	TestInsertFirstNode();
	TestInsertSecondNode();
	TestInsertThirdNode();
	TestInsertFourthNode();
	TestInsertFifthNode();

	TestToStrings();
	TestInsertRandomTests();

	TestCopyConstructor();

	TestContains();
	TestGetMinimumMaximum();
	TestRemove();
	CopyConstructorDeepTest();

	
	cout << "ALL TESTS PASSED!!" << endl;
	return 0;
}
