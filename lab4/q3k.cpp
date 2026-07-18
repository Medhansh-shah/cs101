#include<simplecpp>

main_program{
    turtleSim();
    penUp();
    forward(-200);
    penDown();
    hide();
    double x0 , x1 , l , h;
    cin >>x0>>x1>>l>>h;
    double c=0;

    x0=x0*l;
    x1=x1*l;
    double d=h*l;

    double a = ( atan(cos(x0/l)) * 180 / PI );
    left(a);
    while(x0 < x1){
        forward(d);
        c=c+h;
        x0=x0+d*cos(a*PI/180);
        right(a -(atan(cos(x0/l)) * 180 / PI ));
        a = ( atan(cos(x0/l)) * 180 / PI );
    }
    cout << c <<endl;
    getClick();
}
