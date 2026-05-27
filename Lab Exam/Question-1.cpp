/*
Name : Rameez Siddiqui (BSc Pass)
Roll.No : 20BSC034
Sem : 3rd
*/


#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class Node{
public:
	string data;
	int freq = 0;
	Node *left, *right;
	Node(){
		left = right = NULL;
	}
};
class BinarySearchTree{
	Node *root;
public:
	BinarySearchTree(){
		root = NULL;
	}

	Node *getRoot(){
		return root;
	}

	int height(Node *r){
		if (r == NULL){
			return 0;
		}
		if (height(r->left) > height(r->right)){
			return 1 + height(r->left);
		}
		else{
			return 1 + height(r->right);
		}
	}

	void inOrder(Node *r){
		if (r->left != NULL){
			inOrder(r->left);
		}
		if (r != NULL){
			cout << r << "(" << r->left << ", " << r->data << ", " << r->right << ")   ";
		}
		if (r->right != NULL){
			inOrder(r->right);
		}
	}

	void postOrder(Node *r){
		if (r->left != NULL){
			postOrder(r->left);

		}
		if (r->right != NULL){
			postOrder(r->right);

		}
		if (r != NULL){
			cout << " ( " << r->data << " , " << "freq: " << r->freq << " )  \n";

		}
	}

	void preOrder(Node *r){
		if (r != NULL){
			cout << r << " ( " << r->left << " , " << r->data << " , " << r->right << " )   ";

		}
		if (r->left != NULL){
			preOrder(r->left);

		}
		if (r->right != NULL){
			preOrder(r->right);

		}
	}

	void insert(string x){
		Node *r = root;
		Node *p = NULL;
		while (r != NULL){
			if (x < r->data){
				p = r;
				r = r->left;
			}
			else{
				p = r;
				r = r->right;
			}
		}
		Node *nNode = new Node();
		nNode->data = x;
		if (root == NULL){
			root = nNode;

		}
		else if (x < p->data){
			p->left = nNode;

		}
		else{
			p->right = nNode;

		}
		nNode->freq = nNode->freq + 1;
		search(nNode);
	}

	void search(Node *s){
		Node *r = root;

		if (r->data == s->data && r != s){
			s->freq = s->freq + 1;
		}
		while (r != NULL && r != s){
			if (s->data < r->data){
				r = r->left;

			}
			else{
				r = r->right;

			}
			if (r->data == s->data && r != s){
				s->freq = s->freq + 1;
			}
		}
	}
	bool isEmpty();
	void del(string x);
};

int main()
{

	fstream file;
	string str;
	BinarySearchTree b;
	file.open("file.txt", ios::out | ios::in | ios::trunc);
	cout << "\n Enter Data in File 1 : ";
	getline(cin, str);
	file << str;
	file.seekp(ios::beg);
	while (file.eof() == 0)
	{
		string word;
		file >> word;
		b.insert(word);
	}
    file.close();
	cout << " height=" << b.height(b.getRoot());
	/*cout<<"\nInorder:";
	bt.inOrder(bt.getRoot());
	cout<<"\npre-order:";
	bt.preOrder(bt.getRoot());*/
	cout << "\n Post-order: \n";
	b.postOrder(b.getRoot());
	return 0;
}
