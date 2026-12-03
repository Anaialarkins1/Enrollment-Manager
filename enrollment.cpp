#include <iostream>
#include "arrayQueue.h"

using namespace std;

int main(){
  queueType<int> enrollment;
  int choice;
  long id;
  do
  {
     cout << "STUDENT ENROLLEMNT QUEUE MANAGER" << endl;
        cout << "\n1. Add student ID to queue" << endl;
        cout << "2. Show the Queue" << endl;
        cout << "3. Remove a student from the queue" << endl;
        cout << "4. Show the last student in queue" << endl;
        cout << "5. Show total number of student ID's in queue" << endl;
        cout << "6. Exit" << endl;


        cout << "Enter a choice: ";
        cin >> choice;

        switch (choice){
          case 1: 
          cout << "Enter student ID: " << endl;
          cin >> id; 
          
          enrollment.addQueue(id);
          cout << "Student added\n";
          break;

          case 2: 
           if (enrollment.isEmptyQueue()){
            cout << "The queue is empty\n"; 
           } else { 
            enrollment.printQueue();
           }
           break;

           case 3: 
           if(enrollment.isEmptyQueue()){
            cout << "The queue is empty" << endl; 
           } else {
            enrollment.deleteQueue();
           }
           break;

           case 4:
           if(enrollment.isEmptyQueue()){
            cout << "the queue is empty\n";
           } else {
            cout << enrollment.back() << "\n";
           }
           break;

           case 5:
           cout << enrollment.total() << "\n";
           break;

           case 6:
           cout << "Exiting program!\n";
           break;

           default: 
           cout << "Invalid choice\n";
           

        
        }
     




  } while (choice != 6);




return 0;


}