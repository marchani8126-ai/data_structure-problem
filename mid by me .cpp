#include<iostream>
using namespace std;

class cnode
{
public:
    int info;
    char lett;
    cnode* pnext;
    cnode* pup;
};

class clist
{
public:
    cnode* phead;
    cnode* ptail;

    clist()
    {
        phead = NULL;
        ptail = NULL;
    }

    void attach(cnode* pnn)
    {
        if (phead == NULL)
        {
            phead = pnn;
            ptail = pnn;
        }
        else
        {
            ptail->pnext = pnn;
            ptail = pnn;
        }
    }

    void algo(int flag, cnode*& pnn) {
        if (flag == 1) {
            if (phead == NULL) {
                phead = pnn;
                ptail = pnn;
                pnn->pnext = pnn;
                pnn->pup = NULL;
            }
            else {
                cnode* last_qema = ptail->pnext;
                last_qema->pup = ptail;
                ptail->pnext = pnn;
                ptail = pnn;
                ptail->pnext = ptail;
                ptail->pup = last_qema;
            }
        }
        if (flag == 2) {
            cnode* qema = ptail->pnext;
            cnode* last_qema = qema->pup;
            qema->pup = pnn;
            ptail->pnext = pnn;
            pnn->pup = last_qema;
            if (last_qema != NULL) {
                cnode* a5er_wa7da_marboota = last_qema->pup;
                if (a5er_wa7da_marboota != last_qema) {
                    cnode* nxt = a5er_wa7da_marboota->pup;
                    nxt->pnext = pnn;
                    last_qema->pup = nxt;
                }
            }
        }
        if (flag == 3) {
            cnode* qema = ptail->pnext;
            cnode* last_qema = qema->pup;
            cnode* a5er_wa7da_marboota = last_qema->pup;
            last_qema->pup = pnn;
            qema->pup = pnn;
            if (a5er_wa7da_marboota == last_qema && last_qema->pnext != qema) {
                pnn->pnext = last_qema->pnext->pup;
                pnn->pup = pnn;
            }
            else {
                pnn->pup = a5er_wa7da_marboota;
                pnn->pnext = NULL;
            }
        }
    }

    ~clist()
    {
        if (ptail != NULL)
        {
            ptail->pnext = NULL;
        }

        cnode* ptrav = phead;
        while (ptrav != NULL)
        {
            phead = ptrav->pnext;
            ptrav->pnext = NULL;
            delete ptrav;
            ptrav = phead;
        }
        phead = NULL;
        ptail = NULL;
    }
};