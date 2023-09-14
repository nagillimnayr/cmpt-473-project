class Circle
{
public:
	double radius;
	Circle(){
		radius = 1;
	}
	Circle(double newRadius){
		
	}

	double getAera(){//dont have to pass radius in the (), its bando together with radius already
		//if your input is already part of the funtion then u dont have to pass it to the ()
		return radius * radius * 3.14;
	}

};