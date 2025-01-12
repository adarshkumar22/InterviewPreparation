// This pattern helps in scenarios where we have object inside object (tree like structure)

// delivery box
//  |        \
// item    delivery box
//           |      \
//         item    delivery box

// File System
//  |        \
// File    Directory
//           |      \
//         File    Directory box

// [UML]
//             Component<<Interface>>   <----------------------
//                operation();                                |
//               /           \                                |
// Leaf <<Concrete class>>   composite <<Concrete class>> -----
//     operation();                  operation();

#include <bits/stdc++.h>
using namespace std;

class FileSystem {
public:
    virtual void ls() = 0;
};

class File: public FileSystem {
public:
    void ls() {
        cout<<"File opened"<<endl;
    }
};

class Directory: public FileSystem {
    vector<FileSystem*> fileSystemList;
public:
    void add(FileSystem* fs) {
        fileSystemList.push_back(fs);
    }

    void ls() {
        for(FileSystem* fsObj: fileSystemList) {
            fsObj->ls();
        }
    }
};

int main() {
    // parentDir -> (file1, childDir -> file2)
    Directory* parentDir = new Directory();
    FileSystem* fsObj1 = new File();
    parentDir->add(fsObj1);

    Directory* childDir = new Directory();
    FileSystem* fsObj2 = new File();
    childDir->add(fsObj2);

    parentDir->add(childDir);
    parentDir->ls();
}