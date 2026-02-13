#include <iostream>
#include "list.h"
using namespace std;


List::~List() {
	for(Node *p; !isEmpty(); ){
		p=head->next;
		delete head;
		head=p;
	}
}

void List::headPush(int el) {
    head = new Node(el, head);
    if(tail == 0) {
        tail = head;
    }
}

void List::tailPush(int el) {
    if(tail != 0) {
        tail->next = new Node(el);
        tail = tail->next;
    }else {
        head = tail = new Node(el);
    }
}

int List::headPop() {
    int el=head->info;
    Node* tmp = head; //node store info tempo
    if(head == tail) {
        head = tail = 0; //
    }else {
        head = head->next;
    } delete tmp;
    return el;
}

int List::tailPop() {
    int el=tail->info;
    Node* tmp = tail;
    if(head == tail) {
        delete head;
        head = tail = 0; 
    }else {
        Node* tmp;
        for(tmp = head ; tmp!=tail ; tmp=tmp->next);
        delete tail;
        tail = tmp;
        tail->next = 0;
    } return el;
}

void List::deleteNode(int el) {
    if(head!=0) {
        if(head == tail && el == head->info) {
            delete head;
            head = tail = 0;
        }else if(el == head->info) {
            Node* tmp = head; 
            head = head->next;
            delete tmp;
        }
    }else{
        Node* pred = head;
        Node* tmp = head->next;
        while(tmp!=0 && tmp->info!=el) {
            pred=tmp;
            tmp=tmp->next;
        } if(tmp!=0) {
            pred->next = tmp->next; //found purpose
            if(tmp==tail) {
                tail = pred; 
            } delete tmp;
        } 
    }
}

bool List::isInList(int el) {
    Node* tmp=head;
    while(tmp!=0) {
        if(tmp->info == el) {
            return true;
        } tmp = tmp->next;
    } return false;

}

void List::print() {
    Node* tmp = head;
    while(tmp!=0) {
        cout << tmp->info << "->" ;
        tmp = tmp->next;
    } cout << "Null" << endl;
}
