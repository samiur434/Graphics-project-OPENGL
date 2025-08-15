#include <GL/glut.h>
#include <cmath>
#include <cstdio>
#include <time.h>


bool day = true;
float rain = 0;
bool rainyDay = false;




void rectangle(float x1, float y1, float x2, float y2, float r, float g, float b) {
    glBegin(GL_POLYGON);
    glColor3ub(r, g, b); // Set the rectangle's color
    glVertex2f(x1, y1); // Bottom-left corner
    glVertex2f(x2, y1); // Bottom-right corner
    glVertex2f(x2, y2); // Top-right corner
    glVertex2f(x1, y2); // Top-left corner
    glEnd();
}

void S_triangle(float x1, float y1, float x2, float y2, float x3, float y3, float r, float g, float b) {
    glBegin(GL_TRIANGLES);
    glColor3ub(r, g, b); // Set the color of the S_triangle
    glVertex2f(x1, y1); // First vertex
    glVertex2f(x2, y2); // Second vertex
    glVertex2f(x3, y3); // Third vertex
    glEnd();
}




void drawCircle(float cx, float cy, float r, float red, float green, float blue) {
    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(red, green, blue); // Set the color
    glVertex2f(cx, cy); // Center of the circle
    for (int i = 0; i <= 360; i++) {
        float theta = i * 3.14159f / 180; // Angle in radians
        glVertex2f(cx + r * cos(theta), cy + r * sin(theta));
    }
    glEnd();
}

void circle(float r, float x, float y)
{
    glBegin(GL_POLYGON);
	for(int i=0;i<200;i++)
        {
            glColor3f(1.0,1.0,1.0);
            float pi=3.1416;
            float A=(i*2*pi)/200;
            float x = r * cos(A);
            float y = r * sin(A);
            glVertex2f(x,y);
        }
        glEnd();
}

void drawLine(float x1, float y1, float x2, float y2, float red, float green, float blue, float lineWidth) {
    glLineWidth(lineWidth);           // Set the width of the line
    glBegin(GL_LINES);
    glColor3ub(red, green, blue);      // Set the color of the line
    glVertex2f(x1, y1);               // Starting point of the line
    glVertex2f(x2, y2);               // Ending point of the line
    glEnd();
}



// Draw the white dashed line on the road





void lines(){
    drawLine(-10,-2.7,10,-2.7,0,0,0,2);
    drawLine(-8.5,-2.7,-8.5,-3.8,0,0,0,2);
    drawLine(-7,-2.7,-7,-3.8,0,0,0,2);
    drawLine(-5.5,-2.7,-5.5,-3.8,0,0,0,2);
    drawLine(-4,-2.7,-4,-3.8,0,0,0,2);
    drawLine(-2.5,-2.7,-2.5,-3.8,0,0,0,2);
    drawLine(-1,-2.7,-1,-3.8,0,0,0,2);
    drawLine(0.5,-2.7,0.5,-3.8,0,0,0,2);
    drawLine(2,-2.7,2,-3.8,0,0,0,2);
    drawLine(3.5,-2.7,3.5,-3.8,0,0,0,2);
    drawLine(3.5,-2.7,3.5,-3.8,0,0,0,2);
    drawLine(5,-2.7,5,-3.8,0,0,0,2);
    drawLine(6.5,-2.7,6.5,-3.8,0,0,0,2);
    drawLine(8,-2.7,8,-3.8,0,0,0,2);
    drawLine(9.5,-2.7,9.5,-3.8,0,0,0,2);
    drawLine(-10,-3.8,10,-3.8,0,0,0,2);
    drawLine(-8,-7,-7,-7,196,196,196,4);


}

//ID401
   void drawsky() {
    if(day){
        int skyTopColorR = 255, skyTopColorG = 0, skyTopColorB = 0; // Sky blue
    int skyBottomColorR = 255, skyBottomColorG = 255, skyBottomColorB = 255; // White

    float topY = 10.0;   // Top boundary of the sky
    float bottomY = 6.0; // Bottom boundary of the sky

    // Loop to create the gradient
    for (float y = topY; y > bottomY; y -= 0.01) { // Decrease y in small steps
        float t = (y - bottomY) / (topY - bottomY); // Normalize y for interpolation (0.0 to 1.0)

        // Interpolate the colors
        int r = skyTopColorR * t + skyBottomColorR * (1 - t);
        int g = skyTopColorG * t + skyBottomColorG * (1 - t);
        int b = skyTopColorB * t + skyBottomColorB * (1 - t);

        drawLine(-10, y, 10, y, r, g, b, 1); // Draw each line across the sky
    }


    }

    else{
       int skyTopColorR = 0, skyTopColorG = 0, skyTopColorB = 0; // Sky blue
    int skyBottomColorR = 255, skyBottomColorG = 255, skyBottomColorB = 255; // White

    float topY = 10.0;   // Top boundary of the sky
    float bottomY = 6.0; // Bottom boundary of the sky

    // Loop to create the gradient
    for (float y = topY; y > bottomY; y -= 0.01) { // Decrease y in small steps
        float t = (y - bottomY) / (topY - bottomY); // Normalize y for interpolation (0.0 to 1.0)

        // Interpolate the colors
        int r = skyTopColorR * t + skyBottomColorR * (1 - t);
        int g = skyTopColorG * t + skyBottomColorG * (1 - t);
        int b = skyTopColorB * t + skyBottomColorB * (1 - t);

        drawLine(-10, y, 10, y, r, g, b, 1); // Draw each line across the sky
    }


}
   }

float cloudMove = 0.0f; // Movement variable for clouds

//ID402
void drawClouds() {
    glPushMatrix();
    glTranslatef(cloudMove,0,0);

    drawCircle(-6.19207, 9.17339, 0.3, 186, 190, 168);
    drawCircle(-5.85447, 8.76012, 0.3, 186, 190, 168);
    drawCircle(-5.13852, 9.17339, 0.3, 186, 190, 168);
    drawCircle(-5.10942, 9.45279, 0.3, 186, 190, 168);
    drawCircle(-5.51105, 9.24324, 0.3, 186, 190, 168);
    drawCircle(-5.5, 9, 0.3, 186, 190, 168);
    drawCircle(-5.83701, 9.36548, 0.3, 186, 190, 168);

    // Draw cloud group 2
    drawCircle(3.08238, 8.16259, 0.5, 186, 190, 168);
    drawCircle(4.16006, 8.79652, 0.5, 186, 190, 168);
    drawCircle(3.33595, 8.53238, 0.5, 186, 190, 168);
    drawCircle(2.83409, 9.2297, 0.5, 186, 190, 168);
    drawCircle(3.52613, 9.37234, 0.5, 186, 190, 168);
    drawCircle(3.32011, 9.17159, 0.5, 186, 190, 168);
    drawCircle(2.37113, 8.62713, 0.5, 186, 190, 168);
    //glEnd();

    glPopMatrix();
}


//UC101
void updateClouds(int value) {
    cloudMove += 0.005f; // Increment the movement
    if (cloudMove > 10.0f) { // Reset position when moving out of bounds
        cloudMove = -10.0f;
    }

    glutPostRedisplay(); // Request a redraw
    glutTimerFunc(20, updateClouds, 0); // Schedule the next update
}


//ID403
void drawSun(float r, float x, float y) {
    glBegin(GL_TRIANGLE_FAN);

    // Center of the sun

            glColor3ub(255, 255, 0);

            // Bright yellow at the center
    glVertex2f(x, y);


    for (int i = 0; i <= 200; i++) {
        float pi = 3.1416;
        float A = (i * 2 * pi) / 200;
        float xOffset = r * cos(A);
        float yOffset = r * sin(A);

        float gradientFactor = 0.5;
        glColor3f(1.0, 1.0 * gradientFactor, 0.0 * gradientFactor);

        glVertex2f(x + xOffset, y + yOffset);
    }

    glEnd();
}



//ID404
void drawseaport(){
    if(day){
        rectangle(-10,1,10,6,203,189,147);
    drawLine(-10,1,10,1,255,255,255,2);
    }
    else{
        rectangle(-10,1,10,6,200, 170, 78);
    drawLine(-10,1,10,1,255,255,255,2);
    }

}



//ID405
void drawWarehouse1(){
    // Walls: Soft grayish-blue
    rectangle(-9, 5, -7, 6.5, 135, 165, 200);

    // Roof: Brick red
    S_triangle(-9, 6.5, -8, 7.5, -7, 6.5, 150, 50, 50);

    // Lines for roof
    drawLine(-9, 6.5, -7, 6.5, 0, 0, 0, 1);

    // Door: Dark wood color
    rectangle(-8.4, 5, -7.6, 5.8, 110, 70, 50);

    // Line for door separation
    drawLine(-8, 5.8, -8, 5, 0, 0, 0, 1);
}
//ID406
void drawWarehouse2(){
    // Walls: Soft grayish-blue
    rectangle(-4.5, 5, -2.5, 6.5, 135, 165, 200);

    // Roof: Brick red
    S_triangle(-4.5, 6.5, -3.5, 7.5, -2.5, 6.5, 150, 50, 50);

    // Lines for roof
    drawLine(-4.5, 6.5, -2.5, 6.5, 0, 0, 0, 1);

    // Door: Dark wood color
    rectangle(-3.8, 5, -3.2, 5.8, 110, 70, 50);

    // Line for door separation
    drawLine(-3.5, 5.8, -3.5, 5, 0, 0, 0, 1);
}

//ID407
void drawcontainer(){
    // First container
rectangle(-6.5, 5.5, -5, 6, 156, 83, 10); // Bottom section
drawLine(-6.4, 5.5, -6.4, 6, 0, 0, 0, 2); // Vertical line
drawLine(-6.2, 5.5, -6.2, 6, 0, 0, 0, 2); // Vertical line
drawLine(-6.0, 5.5, -6.0, 6, 0, 0, 0, 2); // Vertical line
drawLine(-6.5, 6, -5, 6, 0, 0, 0, 2); // Horizontal line

rectangle(-6.5, 6, -5, 6.5, 19, 156, 10); // Mid section
drawLine(-6.4, 6, -6.4, 6.5, 0, 0, 0, 2); // Vertical line
drawLine(-6.2, 6, -6.2, 6.5, 0, 0, 0, 2); // Vertical line
drawLine(-6.0, 6, -6.0, 6.5, 0, 0, 0, 2); // Vertical line
drawLine(-6.5, 6.5, -5, 6.5, 0, 0, 0, 2); // Horizontal line

rectangle(-6.5, 6.5, -5, 7, 156, 100, 200); // Top section
drawLine(-6.4, 6.5, -6.4, 7, 0, 0, 0, 2); // Vertical line
drawLine(-6.2, 6.5, -6.2, 7, 0, 0, 0, 2); // Vertical line
drawLine(-6.0, 6.5, -6.0, 7, 0, 0, 0, 2); // Vertical line
drawLine(-6.5, 7, -5, 7, 0, 0, 0, 2); // Horizontal line

rectangle(-6.5, 7, -5, 7.5, 77, 26, 19); // Topmost section
drawLine(-6.4, 7, -6.4, 7.5, 0, 0, 0, 2); // Vertical line
drawLine(-6.2, 7, -6.2, 7.5, 0, 0, 0, 2); // Vertical line
drawLine(-6.0, 7, -6.0, 7.5, 0, 0, 0, 2); // Vertical line
drawLine(-6.5, 7.5, -5, 7.5, 0, 0, 0, 2); // Horizontal line


// Second container
rectangle(6, 3, 7.5, 4, 156, 83, 10); // Bottom section
drawLine(6.2, 3, 6.2, 4, 0, 0, 0, 2); // Vertical line
drawLine(6.4, 3, 6.4, 4, 0, 0, 0, 2); // Vertical line
drawLine(6.6, 3, 6.6, 4, 0, 0, 0, 2); // Vertical line

rectangle(8, 3, 9.5, 4, 77, 26, 19); // Bottom section
drawLine(8.2, 3, 8.2, 4, 0, 0, 0, 2); // Vertical line
drawLine(8.4, 3, 8.4, 4, 0, 0, 0, 2); // Vertical line
drawLine(8.6, 3, 8.6, 4, 0, 0, 0, 2); // Vertical line

rectangle(6, 4.5, 7.5, 5.5, 77, 26, 19); // Mid section
drawLine(6.2, 4.5, 6.2, 5.5, 0, 0, 0, 2); // Vertical line
drawLine(6.4, 4.5, 6.4, 5.5, 0, 0, 0, 2); // Vertical line
drawLine(6.6, 4.5, 6.6, 5.5, 0, 0, 0, 2); // Vertical line

rectangle(4, 3, 5.5, 4, 77, 26, 19); // Bottom section
drawLine(4.2, 3, 4.2, 4, 0, 0, 0, 2); // Vertical line
drawLine(4.4, 3, 4.4, 4, 0, 0, 0, 2); // Vertical line
drawLine(4.6, 3, 4.6, 4, 0, 0, 0, 2); // Vertical line

rectangle(4, 4.5, 5.5, 5.5, 83, 34, 19); // Top section
drawLine(4.2, 4.5, 4.2, 5.5, 0, 0, 0, 2); // Vertical line
drawLine(4.4, 4.5, 4.4, 5.5, 0, 0, 0, 2); // Vertical line
drawLine(4.6, 4.5, 4.6, 5.5, 0, 0, 0, 2); // Vertical line

    //rectangle(4,6,5.5,7,123,255,45);


}
//ID408
void drawBuilding() {
    // Walls: Soft grayish-blue (matching warehouse walls)
    rectangle(-2, 5, 2, 9, 135, 165, 200);

    // Windows: Black
    rectangle(-1.5, 5.5, -0.5, 6.5, 0, 0, 0);
    rectangle(0.5, 5.5, 1.5, 6.5, 0, 0, 0);
    rectangle(-1.5, 7.5, -0.5, 8.5, 0, 0, 0);
    rectangle(0.5, 7.5, 1.5, 8.5, 0, 0, 0);

    // Separator Line: Black
    drawLine(-2, 7, 2, 7, 0, 0, 0, 2);

    // Window Panes: White
    rectangle(-1.2, 7.6, -0.8, 8, 255, 255, 255);
    rectangle(0.8, 7.6, 1.2, 8, 255, 255, 255);
    rectangle(0.8, 5.8, 1.2, 6.2, 255, 255, 255);
    rectangle(-1.2, 5.8, -0.8, 6.2, 255, 255, 255);

    // Side Wall: Darker Grayish-Blue
    glBegin(GL_POLYGON);
    glColor3ub(110, 140, 170);
    glVertex2f(2, 5);
    glVertex2f(2, 9);
    glVertex2f(2.78175, 8.60894);
    glVertex2f(2.78175, 5);
    glEnd();
}

//ID409
void drawTree(){

    rectangle(8.5, 4.4,9,6.5,108, 46, 8);
    if(day){
            drawCircle(8.35824, 6.69941,0.4,26, 128, 16);
    drawCircle(9.0041, 6.68379,0.4,26, 128, 16);
    drawCircle(8.73846, 7.15256,0.4,26, 128, 16);
    drawCircle(9.11348, 7.18902,0.4,26, 128, 16);
    drawCircle(8.19156, 7.24632,0.4,26, 128, 16);
    drawCircle(7.76966, 6.6942,0.6,26, 128, 16);
    drawCircle(8.3999, 6.09,0.6,26, 128, 16);
    drawCircle(9.1864, 6.01708,0.6,26, 128, 16);
    drawCircle(9.5, 6.5,0.4,26, 128, 16);

    }
    else{
        drawCircle(8.35824, 6.69941,0.4,19,61,9);
    drawCircle(9.0041, 6.68379,0.4,19,61,9);
    drawCircle(8.73846, 7.15256,0.4,19,61,9);
    drawCircle(9.11348, 7.18902,0.4,19,61,9);
    drawCircle(8.19156, 7.24632,0.4,19,61,9);
    drawCircle(7.76966, 6.6942,0.6,19,61,9);
    drawCircle(8.3999, 6.09,0.6,19,61,9);
    drawCircle(9.1864, 6.01708,0.6,19,61,9);
    drawCircle(9.5, 6.5,0.4,19,61,9);
    }
}


float craneMove=0.0f;
//410
void drawCrane() {

    glPushMatrix();               // Save the current transformation state
    glTranslatef(craneMove, 0.0f, 0.0f);
    // Base rectangle (vehicle body)
    rectangle(-5.0, 1.7, -2.0, 2.7,236, 64, 13); // Orange base
    drawLine(-3.7,2,-2.1,2,75, 54, 3,8);
    drawLine(-3.7,2.3,-2.1,2.3,120, 86, 34,8);

    // Wheels
    drawCircle(-4.5, 1.5, 0.3, 0,0,0); // Left wheel
    drawCircle(-3.5, 1.5 ,0.3, 0,0,0); // Middle wheel
    drawCircle(-2.5, 1.5, 0.3, 0,0,0); // Right wheel
    drawCircle(-4.5, 1.5, 0.15, 255,255,255); // Left wheel
    drawCircle(-3.5, 1.5 ,0.15, 255,255,255); // Middle wheel
    drawCircle(-2.5, 1.5, 0.15, 255,255,255);

    // Cabin
    rectangle(-4.5, 2.7, -3.7, 3.7, 236, 64, 13); // Black cabin
    rectangle(-4.4,2.9,-3.75,3.5,255,255,255);


    // Arm (Boom) - Using a tilted rectangle
    glBegin(GL_QUADS);
    glColor3f(0.9, 0.6, 0.0); // Orange color
    glVertex2f(-3.7, 3.0);    // Bottom-left
    glVertex2f(-3.3, 3.2);    // Bottom-right
    glVertex2f(-2.5, 4.0);    // Top-right
    glVertex2f(-2.9, 3.8);    // Top-left
    glEnd();

    // Hook
    glLineWidth(2);
    glBegin(GL_LINES);
    glColor3f(0.0, 0.0, 0.0); // Black color
    glVertex2f(-2.5, 4.0);    // Hook starts at top
    glVertex2f(-2.5, 2.8);    // Hook ends here
    glEnd();

    rectangle(-2.8, 2.8, -2.2, 3.2, 236, 64, 13); // Red hook
    glPopMatrix();
}

//UC402
void updateCrane(int value) {
    craneMove -= 0.02f; // Increment the movement
    if (craneMove < -10.0f) { // Reset position when moving out of bounds
        craneMove = 10.0f;
    }

    glutPostRedisplay(); // Request a redraw
    glutTimerFunc(20, updateCrane, 0); // Schedule the next update
}

void cran2(){
 glBegin(GL_POLYGON);
 glColor3ub(228,199,119);
 glVertex2f(6.2349, 9.7470);
 glVertex2f(9.7173, 9.7471);
 glVertex2f(9.4959, 9.2792);
 glVertex2f(6.4806, 9.2779);
 glEnd();

 ///lower body
 glBegin(GL_POLYGON);
 glColor3ub(48,177,206);
 glVertex2f(6.4806, 9.2779);
 glVertex2f(9.4959, 9.2779);
 glVertex2f(9.5197, 9.3294);
 glVertex2f(6.4536, 9.3294);
 glEnd();

 ///Stripe
 glBegin(GL_POLYGON);
 glColor3ub(74,74,74);
 glVertex2f(6.3303, 9.5649);
 glVertex2f(9.6308, 9.5649);
 glVertex2f(9.5980, 9.4949);
 glVertex2f(6.3670, 9.4949);
 glEnd();

 ///stick
 glBegin(GL_POLYGON);
 glColor3ub(74,74,74);
 glVertex2f(7.7114, 10.7145);
 glVertex2f(7.7434, 10.7145);
 glVertex2f(7.7434, 9.7470);
 glVertex2f(7.7114, 9.7470);
 glEnd();

 ///up
 glBegin(GL_POLYGON);
 glColor3ub(245,241,230);
 glVertex2f(7.7106, 9.9425);
 glVertex2f(7.7114, 10.7145);
 glVertex2f(7.3455, 9.9419);
 glEnd();

 glBegin(GL_POLYGON);
 glColor3ub(245,241,230);
 glVertex2f(7.9752, 9.9428);
 glVertex2f(7.7434, 11.0890);
 glVertex2f(7.7434, 9.7470);
 glEnd();}

void drawSmallWaves() {
    srand(time(0));

    int waveCount = 50;
    for (int i = 0; i < waveCount; i++) {

        float xStart = -10 + static_cast<float>(rand()) / (static_cast<float>(RAND_MAX / (10 - (-10))));
        float yStart = -3.8 + static_cast<float>(rand()) / (static_cast<float>(RAND_MAX / (1 - (-3.8))));


        float waveLength = 0.2 + static_cast<float>(rand()) / (static_cast<float>(RAND_MAX / (0.5 - 0.2)));


        drawLine(xStart, yStart, xStart + waveLength, yStart, 255, 255, 255, 1);
    }
}
//ID411
void drawsea(){

    if(day){
        rectangle(-10,-3.8,10,1,103, 193, 202);
    drawSmallWaves();
    }
    else{
        rectangle(-10,-3.8,10,1,26, 66, 231);
    drawSmallWaves();
    }

}





float moveNouka=0.0f;
//ID412
void drawNouka(){
    glPushMatrix();
    glTranslatef(moveNouka,0,0);

    if(day){
        glBegin(GL_POLYGON);
     glColor3ub(222, 117, 13 );
     glVertex2f(1,-2);
     glVertex2f(0.5, -1.5);
     glVertex2f(0.5, -1.5);
     glVertex2f(3, -1.5);
     glVertex2f(3, -1.5);
     glVertex2f(2.5, -2);
     glVertex2f(2.5, -2);
     glVertex2f(1,-2);
     glEnd();
    }
    else{
        glBegin(GL_POLYGON);
     glColor3ub(128, 122, 19 );
     glVertex2f(1,-2);
     glVertex2f(0.5, -1.5);
     glVertex2f(0.5, -1.5);
     glVertex2f(3, -1.5);
     glVertex2f(3, -1.5);
     glVertex2f(2.5, -2);
     glVertex2f(2.5, -2);
     glVertex2f(1,-2);
     glEnd();
    }
     drawLine(1.5, -1,0.79578, -2.37129,90, 34, 4,4);
     drawLine(1.73284, -0.87517,1.5, -1,0,0,0,2);
     drawLine(1.45, -1.1,1.73284, -0.87517,0,0,0,2);
     drawLine(1.74, -0.88,1.74, -1,0,0,0,15);
     drawCircle(1.73284, -0.7156,0.15,42, 42, 38);
     glBegin(GL_POLYGON);
     glColor3ub(72, 78, 12);
     glVertex2f(1.6, -1.5);
     glVertex2f(1.66498, -0.95);
     glVertex2f(1.9, -1);
     glVertex2f(2,-1.5);
     glEnd();
     glPopMatrix();


}

//UN403
void updateNouka(int value){
    moveNouka-=0.02f;
if(moveNouka<-10.0f){
        moveNouka=15.0f;

}

glutPostRedisplay();
glutTimerFunc(20,updateNouka,0);
}



float moveShip=0.0f;
//ID413
void drawShip(){
     glPushMatrix();
     glTranslatef(moveShip,0,0);
        if(day){
            glBegin(GL_POLYGON);
     glColor3ub(91, 84, 83);
     glVertex2f(-17.14306, -0.86738);
     glVertex2f(-17.1672, -0.06886);
     glVertex2f(-12.13132, -0.05384);
     glVertex2f(-12.7459, -0.84102);
     glEnd();

     S_triangle(-17.1672, -0.06886,-17.17768, 0.15158,-15.70934, -0.08026,91, 84, 83);
     glBegin(GL_POLYGON);
     glColor3ub(91, 84, 83);
     glVertex2f(-13.35776, -0.08026);
     glVertex2f(-12.8307, 0.3381);
     glVertex2f(-11.55492, 0.31506);
     glVertex2f(-12.13132, -0.05384);
     glEnd();
     glBegin(GL_POLYGON);
     glColor3ub(165, 40, 14);
     glVertex2f(-17.17768, 0.15158);
     glVertex2f(-17.2, 0.8);
     glVertex2f(-15.7561, 0.8149);
     glVertex2f(-15.70934, -0.08026);
     glEnd();
        }
        else{
            glBegin(GL_POLYGON);
     glColor3ub(40, 40, 37);
     glVertex2f(-17.14306, -0.86738);
     glVertex2f(-17.1672, -0.06886);
     glVertex2f(-12.13132, -0.05384);
     glVertex2f(-12.7459, -0.84102);
     glEnd();

     S_triangle(-17.1672, -0.06886,-17.17768, 0.15158,-15.70934, -0.08026,40,40,37);
     glBegin(GL_POLYGON);
     glColor3ub(40, 40, 37);
     glVertex2f(-13.35776, -0.08026);
     glVertex2f(-12.8307, 0.3381);
     glVertex2f(-11.55492, 0.31506);
     glVertex2f(-12.13132, -0.05384);
     glEnd();
     glBegin(GL_POLYGON);
     glColor3ub(78, 13, 9);
     glVertex2f(-17.17768, 0.15158);
     glVertex2f(-17.2, 0.8);
     glVertex2f(-15.7561, 0.8149);
     glVertex2f(-15.70934, -0.08026);
     glEnd();
        }

     drawLine(-12.30926, 0.32084,-12.3, 0.5,0,0,0,1);
     drawLine(-12.14808, 0.31102,-12.14022, 0.48008,0,0,0,1);
     drawLine(-12.00654, 0.32478,-12.01244, 0.48008,0,0,0,1);
     drawLine(-11.85716, 0.31888,-11.85912, 0.48598,0,0,0,1);
     drawLine(-11.71366, 0.31692,-11.71954, 0.46238,0,0,0,1);
     drawLine(-11.5328, 0.31888,-11.5269, 0.46042,0,0,0,1);
     drawLine(-12.3, 0.5,-11.5269, 0.46042,0,0,0,1);


     rectangle(-15.16724, -0.05914,-13.9422, 0.22492,11, 79, 129);



      glPopMatrix();

}

bool shipmoving=true;
//US404
void updateShip(int value){
   if(shipmoving){
     moveShip+=0.02f;

    if(moveShip>23.0f){
        moveShip=-12.0f;
    }
   }
    glutPostRedisplay();
    glutTimerFunc(20,updateShip,0);


}
float moveShipTwo=0.0f;
//ID414
void drawshipTwo(){
     glPushMatrix();
     glTranslatef(moveShipTwo,0,0);

    if(day){
        glBegin(GL_POLYGON);
     glColor3ub(165, 40, 14);
     glVertex2f(-4, -3);
     glVertex2f(-4.24686, -2.46198);
     glVertex2f(-4.7041, -1.99451);
     glVertex2f(-4, -2);
     glVertex2f(-3.69251, -2.13717);
     glVertex2f(0.27601, -2.13717);
     glVertex2f(0.28898, -3.01906);

     glEnd();
    }else{
    glBegin(GL_POLYGON);
     glColor3ub(78, 13, 9);
     glVertex2f(-4, -3);
     glVertex2f(-4.24686, -2.46198);
     glVertex2f(-4.7041, -1.99451);
     glVertex2f(-4, -2);
     glVertex2f(-3.69251, -2.13717);
     glVertex2f(0.27601, -2.13717);
     glVertex2f(0.28898, -3.01906);

     glEnd();
     }
     rectangle(-2.5042, -2.13103,-1, -1.5,88, 14, 91);
     rectangle(-1,-2.16,0.27212, -1.49871,4, 11, 29);
      glPopMatrix();
}


//US405
void updateShipTwo(int value){
    moveShipTwo-=0.02f;

    if(moveShipTwo<-10.0f){
        moveShipTwo=15.0f;
    }
    glutPostRedisplay();
    glutTimerFunc(20,updateShipTwo,0);


}
//ID415
void drawRoad(){
    rectangle(-10,-10,10,-3.8,52,52,52);
}

//ID418
void drawRoadDivider() {
    float startX = -9.0f;  // Starting position of the dashed line
    float endX = 9.0f;     // Ending position of the dashed line
    float y = -7.0f;       // Fixed y-coordinate for the road divider
    float dashLength = 1.0f;  // Length of each dash
    float gap = 1.0f;         // Gap between dashes

    // Loop to draw dashes dynamically
    for (float x = startX; x < endX; x += dashLength + gap) {
        drawLine(x, y, x + dashLength, y, 255, 255, 255, 4);  // Draw a white dash
    }
}


float moveCar1=0.0f;
//ID416
void drawCar1() {
    glPushMatrix();
    glTranslatef(moveCar1,0,0);

  if(day){
      // Main body of the car
    rectangle(1, -6, 5, -5, 194, 56, 29);

    // Roof of the car
    glBegin(GL_POLYGON);
    glColor3ub(194, 56, 29);
    glVertex2f(1.33166, -5.00976);
    glVertex2f(1.98797, -4.31559);
    glVertex2f(3.99475, -4.31559);
    glVertex2f(4.77631, -5.00976);
    glEnd();
  }
  else{
      // Main body of the car
    rectangle(1, -6, 5, -5, 120, 37, 21);

    // Roof of the car
    glBegin(GL_POLYGON);
    glColor3ub(120, 37, 21);
    glVertex2f(1.33166, -5.00976);
    glVertex2f(1.98797, -4.31559);
    glVertex2f(3.99475, -4.31559);
    glVertex2f(4.77631, -5.00976);
    glEnd();


  }



    // Front glass
    glBegin(GL_POLYGON);
    glColor3ub(255,255,255); // Light blue with transparency
    glVertex2f(1.6, -5);
    glVertex2f(2.2, -4.4);
    glVertex2f(2.9, -4.4);
    glVertex2f(2.9, -5);
    glEnd();



    // Back glass
    glBegin(GL_POLYGON);
    glColor3ub(255,255,255); // Light blue with transparency
    glVertex2f(3, -5);
    glVertex2f(3, -4.4);
    glVertex2f(3.8, -4.4);
    glVertex2f(4.4, -5);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3ub(115, 125, 19); // Light blue with transparency
    glVertex2f(2.2, -5);
    glVertex2f(2.34577, -4.70084);
    glVertex2f(2.55877, -4.70343);
    glVertex2f(2.7, -5);
    glEnd();

    // Wheels (outer tire and inner wheel)
    drawCircle(2, -6, 0.5, 0, 0, 0);    // Left tire (black)
    drawCircle(2, -6, 0.3, 150, 150, 150); // Left wheel (gray)
    drawCircle(4, -6, 0.5, 0, 0, 0);     // Right tire (black)
    drawCircle(4, -6, 0.3, 150, 150, 150); // Right wheel (gray)
    drawCircle(2.07536, -4.72572,0.1,0,0,0);
    drawCircle(2.44188, -4.54994,0.1,0,0,0);
    drawLine(2.28086, -4.53744,2.10528, -4.66401,2,0,0,0);

    drawLine(2.3, -4.6,2.14,-4.7,2,0,0,0);
    glPopMatrix();




}

bool car1Moving= true;

//UC406
void updateCar1(int value) {
    if (car1Moving) {
        moveCar1 -= 0.04f; // Move car1 forward
        if (moveCar1 < -10.0f) {
            moveCar1 = 10.0f; // Reset car1 position
        }
    }

    glutPostRedisplay();
    if (car1Moving) { // Only continue timer if car1 is moving
        glutTimerFunc(20, updateCar1, 0);
    }
}


float moveCar2=0.0f;
//ID417
void drawCar2() {
    glPushMatrix();
    glTranslatef(moveCar2,0,0);
    if(day){
        rectangle(-8.5,-9.5, -4.5, -8.5,33, 150, 21);
    glBegin(GL_POLYGON);
    glColor3ub(33, 150, 21); // Light blue with transparency
    glVertex2f(-8, -8.5);
    glVertex2f(-7.49806, -7.79593);
    glVertex2f(-5.49862, -7.79593);
    glVertex2f(-5, -8.5);
    glEnd();
    }
    else{
        rectangle(-8.5,-9.5, -4.5, -8.5,18, 84, 11);
    glBegin(GL_POLYGON);
    glColor3ub(18, 84, 11); // Light blue with transparency
    glVertex2f(-8, -8.5);
    glVertex2f(-7.49806, -7.79593);
    glVertex2f(-5.49862, -7.79593);
    glVertex2f(-5, -8.5);
    glEnd();
    }


    // Front glass
    glBegin(GL_POLYGON);
    glColor3ub(255,255,255); // Light blue with transparency
    glVertex2f(-7.8, -8.5);
    glVertex2f(-7.4, -7.9);
    glVertex2f(-6.6, -7.9);
    glVertex2f(-6.6, -8.5);
    glEnd();

    // Back glass
    glBegin(GL_POLYGON);
    glColor3ub(255,255,255); // Light blue with transparency
    glVertex2f(-6.5, -8.5);
    glVertex2f(-6.5, -7.9);
    glVertex2f(-5.5, -7.9);
    glVertex2f(-5.1, -8.5);
    glEnd();



    // Wheels (outer tire and inner wheel)
    drawCircle(-7.5, -9.5, 0.5, 0, 0, 0);    // Left tire (black)
    drawCircle(-7.5, -9.5, 0.3, 150, 150, 150); // Left wheel (gray)
    drawCircle(-5.5, -9.5, 0.5, 0, 0, 0);     // Right tire (black)
    drawCircle(-5.5, -9.5, 0.3, 150, 150, 150); // Right wheel (gray)
    drawCircle(-5.82097, -8.08744,0.1,0,0,0);
    drawCircle(-5.48715, -8.27485,0.1,0,0,0);
    glBegin(GL_POLYGON);
    glColor3ub(115, 126, 8); // Light blue with transparency
    glVertex2f(-6, -8.5);
    glVertex2f(-5.75, -8.2);
    glVertex2f(-5.9, -8.2);
    glVertex2f(-5.65, -8.5);
    glEnd();
    drawLine(-5.7, -8.2,-5.53,-8.3,2,0,0,0);
    drawLine(-5.69018, -8.1421,-5.53,-8.25,2,0,0,0);
    glPopMatrix();







}

bool car2Moving= true;

//UC407
void updateCar2(int value) {
    if (car2Moving) {
        moveCar2 += 0.04f; // Move car2 forward
        if (moveCar2 > 20.0f) {
            moveCar2 = -10.0f; // Reset car2 position
        }
    }

    glutPostRedisplay();
    glutTimerFunc(20, updateCar2, 0); // Always continue updating car2
}






//UR408
void raining(int value)
{
    if (rainyDay)
    {
        rain += 5;

        glBegin(GL_LINES);

        for (int i = 1; i <=100; i++)
        {
            int x = rand() % 35-10;
            int y = rand() % 25- 15;

            glColor3ub(255, 255, 255);
            glVertex2f(x, y);
            glVertex2f(x - 0.1, y - 0.2);
        }
        glEnd();
        glutPostRedisplay();
        glutTimerFunc(15, raining, 0);
        glFlush();
    }
}

//UH409
void handleMouse(int button, int state, int x, int y) {
	if (button == GLUT_LEFT_BUTTON)
	{	day=true;
			}
if (button == GLUT_RIGHT_BUTTON)
	{day=false;   }
glutPostRedisplay();}

//UH410
void handleKeypress(unsigned char key, int x, int y) {
    // Ensure car1Moving is declared beforehand
    // Use 'static' to retain its state across function calls

    switch (key) {
       case 'a':
            car1Moving = !car1Moving;
            if (car1Moving) {
                glutTimerFunc(20, updateCar1, 0); // Start car1 timer
            }
            break;

        case 'w':
            car2Moving = !car2Moving;
            break;

        case 'r':
            rainyDay = true;
            raining(0);
            break;

        case 'n':
            day=false;
            break;

        case 'd':
            day=true;
            break;

        case's':
            shipmoving=!shipmoving;



    }


    glutPostRedisplay();  }














void display() {
    glClear(GL_COLOR_BUFFER_BIT);

    if(day){
        drawsky();

        if(rainyDay){
                drawClouds();
            }
            else{
                     drawClouds();
                drawSun(0.8, 8.27279, 8.52529);

            }
    }
    else{
    drawsky();
    drawClouds();
    drawCircle( 8.27279, 8.52529,0.8,255,255,255);
    }


    //drawClouds();
    //rdrawSun(0.8, 8.27279, 8.52529);
    drawseaport();
     drawBuilding();
    drawTree();
   drawWarehouse1();
   drawWarehouse2();
   drawcontainer();
    drawCrane();

    drawsea();
    drawshipTwo();
   lines();
   drawRoad();
    drawRoadDivider();
    drawShip();
    drawNouka();
    drawCar1();
    drawCar2();



    glFlush();
    glutSwapBuffers();
}




void init() {
    glClearColor(1.0f, 1.0f, 1.0f, 1.0f);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-10.0, 10.0, -10.0, 10.0);
}
int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(800, 600);
    glutInitWindowPosition(100, 100);
    glutCreateWindow("Weather Change Simulation");


    init();


    glutDisplayFunc(display); // Set the display callback
    glutTimerFunc(20, updateClouds, 0);
    glutTimerFunc(20,updateCrane,0);
    glutTimerFunc(20,updateNouka,0);
    glutTimerFunc(20,updateShip,0);
    glutTimerFunc(20,updateCar1,0);
    glutTimerFunc(20,updateCar2,0);
    glutTimerFunc(20,updateShipTwo,0);
    glutKeyboardFunc(handleKeypress);
    glutMouseFunc(handleMouse);
    glutMainLoop();
    return 0;
}
