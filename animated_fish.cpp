#include <graphics.h>
#include <conio.h>
#include <dos.h>
class Fish {
public:
    int b1, b2, b3;   
    Fish() {
        b1 = 250; b2 = 230; b3 = 210;
    }
    void draw(int i) {
        setcolor(12);  // big fish color

        // Eye
        circle(141+i, 273, 3);  // outer eye
        circle(140+i, 270, 6);  // inner eye / pupil

        // Body
        ellipse(140+i, 270, 90, 270, 15, 29);
        ellipse(115+i, 270, 3, 143, 50, 35);
        ellipse(115+i, 270, 217, 345, 50, 37);
        ellipse(165+i, 274, 270, 450, 2, 5);

        // Fins
        line(74+i, 250, 46+i, 269);
        line(75+i, 293, 46+i, 269);

        line(141+i, 241, 90+i, 210);
        ellipse(90+i, 215, 90, 189, 5, 5);
        line(86+i, 216, 135+i, 238);
        ellipse(92+i, 230, 114, 243, 13, 15);

        line(141+i, 303, 111+i, 340);
        line(141+i, 303, 110+i, 331);
        ellipse(113+i, 335, 110, 234, 6, 5);
        ellipse(107+i, 320, 90, 264, 7, 14);

        // Tail
        line(46+i, 269, 20+i, 213);
        line(46+i, 269, 22+i, 322);
        line(46+i, 269, 7+i, 269);
        line(46+i, 269, 8+i, 245);
        line(46+i, 269, 8+i, 293);
        ellipse(46+i, 269, 130, 231, 40, 70);

        // ------------------ BUBBLES -----------------
        setcolor(WHITE);
        circle(180+i, b1, 5);
        circle(200+i, b2, 4);
        circle(220+i, b3, 3);

        b1 -= 1; if (b1 < 50) b1 = 250;
        b2 -= 1; if (b2 < 50) b2 = 230;
        b3 -= 1; if (b3 < 50) b3 = 210;
    }
};

int main() {
    int gd = DETECT, gm;
    detectgraph(&gd, &gm);
    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");
    setbkcolor(11);
    Fish f;
    while (!kbhit()) {
        for (int i = 1; i <= 400; i += 5) {
            delay(50);
            cleardevice();
            f.draw(i);
        }
    }
    getch();
    closegraph();
    return 0;
}
