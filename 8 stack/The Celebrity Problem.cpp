// Create a graph & maintain indegree and outdegree
// if for any person indegree is n-1 and outdeg is 0 he is our alignas

// The below-mentioned approach finds the potential celebrity among n persons
// Some observations are based on elimination technique (Refer to Polya’s How to Solve It book). 

// If A knows B, then A can’t be a celebrity. Discard A, and B may be celebrity.
// If A doesn’t know B, then B can’t be a celebrity. Discard B, and A may be celebrity.
// Repeat above two steps till there is only one person.
// Ensure the remained person is a celebrity. (What is the need of this step?)

class Solution 
{
    public:
    //Function to find if there is a celebrity in the party or not.
    int celebrity(vector<vector<int> >& M, int n) 
    {
        //initializing two pointers for two corners.
        int a = 0;
        int b = n - 1;
        
        //we keep moving till the a<b. 
        while (a < b) {
            if (M[a][b])
                a++;
            else
                b--;
        }
        
        //checking if a is actually a celebrity or not.
        for (int i = 0; i < n; i++)
        {
            //if any person doesn't know a or a knows any person, we return -1. 
            if ( (i != a) && (M[a][i] || !M[i][a]) )
                return -1;
        }
        //if we reach here a is celebrity so we retun a.
        return a;
    }
};

// The while loop thing can also be done using extra space= stack
stack<int> s;
int C;

// Push everybody to stack
for (int i = 0; i < n; i++)
    s.push(i);

// Find a potential celebrity
while (s.size() > 1) {
    int A = s.top();
    s.pop();
    int B = s.top();
    s.pop();
    if (knows(A, B)) {
        s.push(B);
    }
    else {
        s.push(A);
    }
}