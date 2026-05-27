#include <iostream>
#include <fstream>
#include <sstream>
#include <cstdlib>
#include <vector>

using namespace std;

struct TreeNode{
        string word;
        vector<int>lines;
        TreeNode*left;
        TreeNode*right;
        TreeNode*temp;
    };

bool check(string a,string b)
{
    if(a<b)
      return false;
    return true;
}

void insert(TreeNode *root,string word,int lineNumber){

   if(root==NULL){
      root=new TreeNode();
      root->word=word;
      root->lines.push_back(lineNumber);
   }
   if(root->word==word)
      root->lines.push_back(lineNumber);


   if(check(root->word,word)){
      if(root->right)
        insert(root->right,word,lineNumber);
      else{
        TreeNode*temp=root->right;
        temp=new TreeNode();
        temp->word=word;
        temp->lines.push_back(lineNumber);
     }
    }
    else{
      if(root->left)
        insert(root->left,word,lineNumber);
      else{
        TreeNode*temp=root->left;
        temp=new TreeNode();
        temp->word=word;
        temp->lines.push_back(lineNumber);
      }
    }
}
void PreOrder(TreeNode* node)
{
    if(!node)
        return;
    cout << node->word << " ";
    PreOrder(node->left);

    PreOrder(node->right);
}
void InOrder(TreeNode* node)
{
    if(!node)
        return;
    InOrder(node->left);
    cout << node->word << " ";
    InOrder(node->right);
}
void PostOrder(TreeNode* node)
{
    if(!node)
        return;
    PostOrder(node->left);

    PostOrder(node->right);
    cout << node->word << " ";
}
int main() {
	int lineNumber = 0;
	ifstream file("file.txt");
	if(file) {
		string line, word ;
		while(getline(file, line)) {
            ++lineNumber;
			istringstream is(line);
			while(is >> word) { TreeNode *root ;
				InOrder(root);
        cout<<"total no is"<<endl;
        cout<< lineNumber << "\n";
			}
		}
	}
	file.close();
	file.clear();
	return 0;
}
