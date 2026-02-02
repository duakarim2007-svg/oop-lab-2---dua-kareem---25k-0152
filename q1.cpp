#include <iostream>
#include<string>
using namespace std;
class BoardMarker{
	string company;
	string colour;
	bool refillable;
	bool InkStatus;
public:
	//setters
	void setCompany(string c){
		company=c;
	}
	void setColour(string c){
		colour=c;
	}
	void setrefillable(bool r){
		refillable=r;
	}
	void setInkStatus(bool i){
		InkStatus=i;
	}
	//getters
	string getCompany(){
		return company;
	}
	string getColour(){
		return colour;
	}
	bool getrefillable(){
		return refillable;
	}
	bool getInkStatus(){
		return InkStatus;
	}
	//methods
	void write() {
        if (InkStatus) {
            cout << "Cannot write. Ink is empty." << endl;
        } else {
            cout << "Writing on the board..." << endl;
        }
    }

    void refill() {
        if (refillable) {
            InkStatus = false;
            cout << "Marker refilled successfully." << endl;
        } else {
            cout << "This marker cannot be refilled." << endl;
        }
    }
};

int main(){
	BoardMarker marker;

    marker.setCompany("Dollar");
    marker.setColour("Black");
    marker.setrefillable(true);
    marker.setInkStatus(true);

    marker.write();
    marker.refill();
    marker.write();

    return 0;

	
}
