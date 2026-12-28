#include <iostream>
#include <cstdlib>
#include <vector>
#include <string>

void add_task(std::vector <std::string>& tasks);
void remove_task(std::vector <std::string>& tasks);
void list_tasks(std::vector <std::string>& tasks);
void print_options();

int main(){
    std::vector <std::string> tasks;
    char option;
    do{
        std::system("clear");
        std::cout << "========== TO-DO LIST PROGRAM ==========" << "\n";
        print_options();
        std::cout << "Enter an option (1-4): " << "\n";
        std::cin >> option;
        std::cin.ignore(10000, '\n');

        switch(option){
            case '1':
             add_task(tasks);
             break;
            case '2':
             remove_task(tasks);
             break;
            case '3':
             list_tasks(tasks);
             break;
            case '4':
             break;
            default:
             std::cout << "Invaild option. Please enter an option from (1-4)" << "\n";    
        }
        if (option != '4') {
         std::cout << "Press Enter to continue..." << "\n";
         std::cin.get();
}
    }while(option != '4');
    std::cout << "========== THE PROGRAM ENDS HERE ==========" << "\n";
}

void add_task(std::vector <std::string>& tasks){
    std::string task;
    std::cout << "Enter task name: " << "\n";
    std::getline(std::cin >> std::ws, task);
    if (!task.empty()){
        tasks.push_back(task);
        std::cout << "'" << task << "'" << " is added to the to-do list" << "\n";

    }else if (task == ""){
        std::cout << "Task cannot be added";
    }
}

void remove_task(std::vector <std::string>& tasks){
    std::string task;
    list_tasks(tasks);
        

    std::cout << "enter task name to remove it: " << "\n";
    std::getline(std::cin >> std::ws, task);

    bool found = false;
    for (std::size_t i = 0; i < tasks.size(); i++){
        if (tasks[i] == task){
            tasks.erase(tasks.begin() + i);
            std::cout << "'" << task << "'" << " is removed from the to-do list" << "\n";
            found = true;
        }
        }
        if (!found){
            std::cout << "task not found" << "\n";
        }
    }


void list_tasks(std::vector <std::string>& tasks){
    if (tasks.empty()){
        std::cout << "Your to-do list is empty" << "\n";
    }else{
        std::cout << "========== YOUR TO-DO LIST ==========" << "\n";
        for (std::size_t i = 0; i < tasks.size(); i++){
         std::cout << i + 1 << ". " << tasks[i] << "\n";
        }
        std::cout << "You have " << tasks.size() << " tasks" << "\n";
        std::cout << "=====================================" << "\n";
    }
    
}

void print_options(){
    std::cout << "1. Add task" << "\n";
    std::cout << "2. Remove task" << "\n";
    std::cout << "3. List task" << "\n";
    std::cout << "4. Quit" << "\n";
}
    
    
