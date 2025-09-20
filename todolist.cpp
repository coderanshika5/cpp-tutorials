#include<iostream>
#include<vector>
#include<string>
using namespace std;
typedef struct task
{
    string description;
    bool completed;
};
class TodoList{
    private:
    vector<task>tasks;
    public:
    void addtasks(const string&description){
        task newtask={description,false};
        tasks.push_back(newtask);
        cout<<"task added successfully"<<endl;
    }
    void viewtasks(){
        if(tasks.empty()){cout<<"no task to display"<<endl;}
        else{cout<<"tasks:"<<endl;}
        for(size_t i=0;i<tasks.size();++i){
            cout<<i+1<<" ";
            if(tasks[i].completed){cout<<"[X]";}
            else{cout<<"[]";}
            cout<<tasks[i].description<<endl;
        }
    }
    void deletetask(int index){
        if(index>=1&&index<=static_cast<int>(tasks.size())){
            tasks.erase(tasks.begin()+index-1);
        cout<<"task deleted successfully"<<endl;}
        else{
            cout<<"invalid task number"<<endl;
        }
    }
};

int main(){
    TodoList todolist;
    int choice;

    do{
        cout<<"\n---TO-DO-LIST MANAGER---"<<endl;
        cout<<"1.Add task"<<endl;
        cout<<"2.View tasks"<<endl;
        cout<<"3.Delete task"<<endl;
        cout<<"4.Exit"<<endl;
        cout<<"enter your choice ";
        cin>>choice;
        switch(choice){
            case 1:{
                string taskdescription;
                cout<<"enter task description: ";
                cin.ignore();
                getline(cin,taskdescription);
                todolist.addtasks(taskdescription);
                break;
            }
            case 2:
            todolist.viewtasks();
            break;
            case 3:{
                int tasknumber;
                cout<<"enter task number to delete "<<endl;
                cin>>tasknumber;

                todolist.deletetask(tasknumber);
                break;
            }
            case 4:
            cout<<"exiting..."<<endl;
            break;
            default:
            cout<<"invalid choice please try again"<<endl;
            break;
        }
    }
while(choice!=4);
return 0;
}