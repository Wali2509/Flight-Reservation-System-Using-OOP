#include<iostream>
#include<vector>
using namespace std;
class Passenger {
private:
	string name;
	int passengerID;
	static int id;
public:
	Passenger(string n) {
		setName(n);
		passengerID = id;
		id++;
	}
	void setName(string n) {
		name = n;
	}
	string getName() {
		return name;
	}
	int getId() {
		return passengerID;
	}
	void displayPassenger() {
		cout << "Name: " << name << "\nPassenger ID: " << passengerID << endl;
	}
};
int Passenger::id = 1001;

class Flight {
private:
	string flightNo;
	string source;
	string destination;
	int totalSeats;
	vector<bool> seats;
public:
	Flight(string fNo, string sor, string des, int tot) {
		flightNo = fNo;
		source = sor;
		destination = des;
		totalSeats = tot;
		seats.resize(totalSeats);          //  seats.resize(totalSeats, false);
	}
	string getFlightNo() {
		return flightNo;
	}
	bool bookSeat(int seatNo) {
		if (seatNo >= 1 && seatNo <= totalSeats) {
			if (seats[seatNo - 1] == true) {
				return false;
			}
			else {
				seats[seatNo-1]= true;
				return true;
			}
		}
		else {
			cout << "Invalid Input" << endl;
			return false;
		}
	}
	bool cancelBookSeat(int seatNo) {
		if (seatNo >= 1 && seatNo <= totalSeats) {
			if (seats[seatNo - 1] == true) {
				seats[seatNo - 1] = false;
				cout << "Booking Cancelled!\n";
				return true;
			}
			else {
				cout << "Seat is not booked" << endl;
				return false;
			}
		}
		else {
			cout << "Invalid Input" << endl;
			return false;
		}
	}
	void displaySeats() {
		cout << "\nAvailable seats: ";
		for (int i = 0; i < totalSeats; i++) {
			if (seats[i] == false) {
				cout << i+1 << " ";
			}
		}
	}
	void displayFlight(){
		cout << "\nFlight Number: " << flightNo <<"\nSource: "<<source<<"\nDestination: "
			<<destination<<"\nTotal Seats: "<<totalSeats<<endl;
	}
};
class Reservation {
private:
	Passenger passenger;
	string fNo;
	int seatNo;
public:
	Reservation(Passenger p, int sNo,string f) : passenger(p), seatNo(sNo), fNo(f) {};
	int getSeatNo() {
		return seatNo;
	}
	int getPassengerId() {
		return passenger.getId();
	}
	void displayReservation() {
		passenger.displayPassenger();
		cout << "seat No: " << seatNo << endl;
		cout << "Flight No: " << fNo << endl;
		cout << "-------------------------------\n";
	}
};
class AirlineSystem {
private:
	vector<Flight> flight;
	vector<Reservation>reservation;
public:
	AirlineSystem() {
		flight.push_back(Flight("PK101", "Karachi", "Lahore", 5));
		flight.push_back(Flight("PK102", "Lahore", "Dubai", 6));
		flight.push_back(Flight("PK103", "Karachi", "London", 3));
	}
	void bookTicket() {
		string name;
		int seatNo;
		bool signal=true;
		string flightNo;
		cout << "Enter Name: "; cin >> name;
		cout << "Enter Flight No "; cin >> flightNo;
		

		for (int i = 0; i < flight.size(); i++) { 

			if (flightNo == flight[i].getFlightNo()) {
				signal = false;
				cout << "Enter Seat-No: "; cin >> seatNo;

				if (flight[i].bookSeat(seatNo)) {
					Passenger p(name);
					cout << "\nTicket Booked Successsfully\n";
					cout << "Passenger ID: " << p.getId() << endl;

					reservation.push_back(Reservation(p, seatNo,flightNo));
				}
				else {
					cout << "Seat is Already Booked\n";
				}
			}
		}

		if (signal) {
			cout << "Invalid Flight No" << endl;
		}

	}
	void cancelTicket() {
		int id;
		string flightNo;
		cout << "Enter Flight No "; cin >> flightNo;
		cout << "Enter id: "; cin >> id;
		for (int i = 0; i < flight.size(); i++) {
			if (flightNo == flight[i].getFlightNo()) {
				for (int j = 0; j < reservation.size(); j++) {
					if (reservation[j].getPassengerId() == id) {
						flight[i].cancelBookSeat(reservation[j].getSeatNo());
						reservation.erase(reservation.begin()+j);
					}
				}
			}
		}
	}
	void showPassenger() {
		if (reservation.empty()) {
			cout << "No reservation Found\n";
			return;
		}
		cout << "\nPassenger Records\n";
		for (Reservation &r : reservation) {
			r.displayReservation();
		}
	}
	void showFlights() {
		for (Flight & f : flight) {
			f.displayFlight();
		}
	}
	void showAvailableSeats() {
		for (Flight& f : flight) {
			cout << "Flight No: " << f.getFlightNo();
			f.displaySeats();
			cout << endl;
		}
	}
	void menu()
	{
		int choice;
		do
		{
			cout << "\n\n------AIRLINE RESERVATION SYSTEM------\n";
			cout << "1. Book Ticket\n";
			cout << "2. Cancel Booking\n";
			cout << "3. Show Available Seats\n";
			cout << "4. Show Passenger Records\n";
			cout << "5. Show Flight Information\n";
			cout << "6. Exit\n";

			cout << "Enter Choice: ";
			cin >> choice;

			switch (choice){
			case 1:
				bookTicket();
				break;
			case 2:
				cancelTicket();
				break;
			case 3:
				showAvailableSeats();
				break;
			case 4:
				showPassenger();
				break;
			case 5:
				showFlights();
				break;
			case 6:
				cout << "\nThank You!\n";
				break;
			default:
				cout << "\nInvalid Choice!\n";
			}
		} while (choice != 6);
	}
};
int main(){
	AirlineSystem a;
	a.menu();
}