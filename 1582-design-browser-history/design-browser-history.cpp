class Node {
public:
    string data;
    Node* next;
    Node* back;

    Node(string data1) {
        data = data1;
        next = nullptr;
        back = nullptr;
    }

    Node(string data1, Node* next1, Node* back1) {
        data = data1;
        next = next1;
        back = back1;
    }
};



class BrowserHistory {
       Node* currentpage;
public:
   
    BrowserHistory(string homepage) {
        currentpage=new Node(homepage);
    }
    
    void visit(string url) {
        Node* newnode=new Node(url);
        currentpage->next=newnode;
        newnode->back=currentpage;
        currentpage=newnode;
    }
    
    string back(int steps) {
      while(steps){
        if(currentpage->back){
            currentpage=currentpage->back;
            steps--;
        }
      else{
        break;
      }
      }
      return currentpage->data;
    }
    
    string forward(int steps) {
        while(steps){
            if(currentpage->next){
                currentpage=currentpage->next;
                steps--;
            }
            else{
                break;
            }
        }
        return currentpage->data;
    }
};

/**
 * Your BrowserHistory object will be instantiated and called as such:
 * BrowserHistory* obj = new BrowserHistory(homepage);
 * obj->visit(url);
 * string param_2 = obj->back(steps);
 * string param_3 = obj->forward(steps);
 */