#include <iostream>

int main() {

    //Variables
    double ticket_cost = 35;
    int tickets;
    double total_cost;
    int ticket_limit = 4;
    int i;

    for (i = 1; i <= ticket_limit; i++) {
        std::cout << "Enter number of tickets: ";
        std::cin >> tickets;
        total_cost =  ticket_cost * tickets;
        std::cout << "Total Cost Due: " << total_cost << "\n";
    }

}