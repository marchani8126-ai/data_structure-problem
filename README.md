Linked List of Columns
Given
cpp
class cnode {
public:
    int info;
    char lett;
    cnode* pnext;
    cnode* pup;
};

class clist {
public:
    cnode* phead;
    cnode* ptail;
};
Question:-

Write the function void algo(int flag, cnode*& pnn); which inserts pnn into a linked list of columns according to flag:

flag = 1: add the node to the tail of the list, starting a new column.
flag = 2: add the node on top of the highest node in the last column (the ptail column).
flag = 3: add the node on top of the highest node in the second-last column.

For both flag 2 and flag 3, after inserting the node, connect it with the node at the same level in the other column (last or second-last), if that node exists. The connection goes from the second-last column to the last column using pnext.

Example

Calls in order: (1,A) (2,B) (1,C) (2,D) (2,E) (3,F)

Example

E isn't connected when it's inserted, because the second-last column has no node at that level yet.
When F is added to the second-last column, that level exists in both columns, so F is connected to E.
