#include <iostream>
#include <string>

class EventBooking {
public:
    std::string eventName;
    std::string customerName;
    int seats;

private:
    double totalAmount;

public:
    void setTotalAmount(double amount);
    double getTotalAmount() const;
    void acceptBooking();
    void displayBooking() const;
};

void EventBooking::setTotalAmount(double amount) {
    if (amount >= 0) {
        totalAmount = amount;
    }
}

double EventBooking::getTotalAmount() const {
    return totalAmount;
}

void EventBooking::acceptBooking() {
    std::cout << "Enter Event Name: ";
    std::getline(std::cin, eventName);
    std::cout << "Enter Customer Name: ";
    std::getline(std::cin, customerName);
    std::cout << "Enter Number of Seats: ";
    std::cin >> seats;
    
    double amount;
    std::cout << "Enter Total Booking Amount (PKR): ";
    std::cin >> amount;
    setTotalAmount(amount);
    std::cin.ignore();
}

void EventBooking::displayBooking() const {
    std::cout << "\n--- OOP Booking Details ---" << std::endl;
    std::cout << "Event: " << eventName << std::endl;
    std::cout << "Customer: " << customerName << std::endl;
    std::cout << "Seats Booked: " << seats << std::endl;
    std::cout << "Total Amount: PKR " << getTotalAmount() << std::endl;
}

int main() {
    EventBooking booking;
    booking.acceptBooking();
    booking.displayBooking();
    return 0;
}
