#pragma once

#include "globals.h"

int textureOffset = 1;

void drawGhosts();
void drawPauseMenu();
void drawHud();
void pacDeathAnimation();
void playStartSceneAnimation();
void drawMap();
void drawPacMan();
void drawPowerups();
void drawStartMenu();
void drawGameOverScreen();
void drawBlinky();
void drawClyde();
void drawInky();
void drawPinky();

// Helper function to safely load images with fallback
static Image SafeLoadImage(const char* path, int fallbackWidth, int fallbackHeight, Color fallbackColor)
{
    Image img = LoadImage(path);
    // Check if image loaded successfully (valid images have data and dimensions > 0)
    if (img.data == NULL || img.width == 0 || img.height == 0)
    {
        // Create a fallback colored rectangle
        if (img.data != NULL) UnloadImage(img); // Only unload if data exists
        img = GenImageColor(fallbackWidth, fallbackHeight, fallbackColor);
    }
    return img;
}

void loadTextures()
{
    //blinky(red)
    Image tempBlinkyL1 = SafeLoadImage("assets/sprites/ghosts/red/blinkyL1.png", blinkyWidth, blinkyHeight, RED);
    Image tempBlinkyL2 = SafeLoadImage("assets/sprites/ghosts/red/blinkyL2.png", blinkyWidth, blinkyHeight, RED);
    Image tempBlinkyR1 = SafeLoadImage("assets/sprites/ghosts/red/blinkyR1.png", blinkyWidth, blinkyHeight, RED);
    Image tempBlinkyR2 = SafeLoadImage("assets/sprites/ghosts/red/blinkyR2.png", blinkyWidth, blinkyHeight, RED);
    Image tempBlinkyU1 = SafeLoadImage("assets/sprites/ghosts/red/blinkyU1.png", blinkyWidth, blinkyHeight, RED);
    Image tempBlinkyU2 = SafeLoadImage("assets/sprites/ghosts/red/blinkyU2.png", blinkyWidth, blinkyHeight, RED);
    Image tempBlinkyD1 = SafeLoadImage("assets/sprites/ghosts/red/blinkyD1.png", blinkyWidth, blinkyHeight, RED);
    Image tempBlinkyD2 = SafeLoadImage("assets/sprites/ghosts/red/blinkyD2.png", blinkyWidth, blinkyHeight, RED);

    //clyde(blue)
    Image tempClydeL1 = SafeLoadImage("assets/sprites/ghosts/blue/clydeL1.png", clydeWidth, clydeHeight, BLUE);
    Image tempClydeL2 = SafeLoadImage("assets/sprites/ghosts/blue/clydeL2.png", clydeWidth, clydeHeight, BLUE);
    Image tempClydeR1 = SafeLoadImage("assets/sprites/ghosts/blue/clydeR1.png", clydeWidth, clydeHeight, BLUE);
    Image tempClydeR2 = SafeLoadImage("assets/sprites/ghosts/blue/clydeR2.png", clydeWidth, clydeHeight, BLUE);
    Image tempClydeU1 = SafeLoadImage("assets/sprites/ghosts/blue/clydeU1.png", clydeWidth, clydeHeight, BLUE);
    Image tempClydeU2 = SafeLoadImage("assets/sprites/ghosts/blue/clydeU2.png", clydeWidth, clydeHeight, BLUE);
    Image tempClydeD1 = SafeLoadImage("assets/sprites/ghosts/blue/clydeD1.png", clydeWidth, clydeHeight, BLUE);
    Image tempClydeD2 = SafeLoadImage("assets/sprites/ghosts/blue/clydeD2.png", clydeWidth, clydeHeight, BLUE);

    //inky(orange)
    Image tempInkyL1 = SafeLoadImage("assets/sprites/ghosts/orange/inkyL1.png", inkyWidth, inkyHeight, ORANGE);
    Image tempInkyL2 = SafeLoadImage("assets/sprites/ghosts/orange/inkyL2.png", inkyWidth, inkyHeight, ORANGE);
    Image tempInkyR1 = SafeLoadImage("assets/sprites/ghosts/orange/inkyR1.png", inkyWidth, inkyHeight, ORANGE);
    Image tempInkyR2 = SafeLoadImage("assets/sprites/ghosts/orange/inkyR2.png", inkyWidth, inkyHeight, ORANGE);
    Image tempInkyU1 = SafeLoadImage("assets/sprites/ghosts/orange/inkyU1.png", inkyWidth, inkyHeight, ORANGE);
    Image tempInkyU2 = SafeLoadImage("assets/sprites/ghosts/orange/inkyU2.png", inkyWidth, inkyHeight, ORANGE);
    Image tempInkyD1 = SafeLoadImage("assets/sprites/ghosts/orange/inkyD1.png", inkyWidth, inkyHeight, ORANGE);
    Image tempInkyD2 = SafeLoadImage("assets/sprites/ghosts/orange/inkyD2.png", inkyWidth, inkyHeight, ORANGE);

    //pinky(pink)
    Image tempPinkyL1 = SafeLoadImage("assets/sprites/ghosts/pink/pinkyL1.png", pinkyWidth, pinkyHeight, MAGENTA);
    Image tempPinkyL2 = SafeLoadImage("assets/sprites/ghosts/pink/pinkyL2.png", pinkyWidth, pinkyHeight, MAGENTA);
    Image tempPinkyR1 = SafeLoadImage("assets/sprites/ghosts/pink/pinkyR1.png", pinkyWidth, pinkyHeight, MAGENTA);
    Image tempPinkyR2 = SafeLoadImage("assets/sprites/ghosts/pink/pinkyR2.png", pinkyWidth, pinkyHeight, MAGENTA);
    Image tempPinkyU1 = SafeLoadImage("assets/sprites/ghosts/pink/pinkyU1.png", pinkyWidth, pinkyHeight, MAGENTA);
    Image tempPinkyU2 = SafeLoadImage("assets/sprites/ghosts/pink/pinkyU2.png", pinkyWidth, pinkyHeight, MAGENTA);
    Image tempPinkyD1 = SafeLoadImage("assets/sprites/ghosts/pink/pinkyD1.png", pinkyWidth, pinkyHeight, MAGENTA);
    Image tempPinkyD2 = SafeLoadImage("assets/sprites/ghosts/pink/pinkyD2.png", pinkyWidth, pinkyHeight, MAGENTA);

    //blinky(red)
    ImageResize(&tempBlinkyL1,blinkyWidth,blinkyHeight);
    ImageResize(&tempBlinkyL2,blinkyWidth,blinkyHeight);
    ImageResize(&tempBlinkyR1,blinkyWidth,blinkyHeight);
    ImageResize(&tempBlinkyR2,blinkyWidth,blinkyHeight);
    ImageResize(&tempBlinkyU1,blinkyWidth,blinkyHeight);
    ImageResize(&tempBlinkyU2,blinkyWidth,blinkyHeight);
    ImageResize(&tempBlinkyD1,blinkyWidth,blinkyHeight);
    ImageResize(&tempBlinkyD2,blinkyWidth,blinkyHeight);

    //clyde(blue)
    ImageResize(&tempClydeL1,clydeWidth,clydeHeight);
    ImageResize(&tempClydeL2,clydeWidth,clydeHeight);
    ImageResize(&tempClydeR1,clydeWidth,clydeHeight);
    ImageResize(&tempClydeR2,clydeWidth,clydeHeight);
    ImageResize(&tempClydeU1,clydeWidth,clydeHeight);
    ImageResize(&tempClydeU2,clydeWidth,clydeHeight);
    ImageResize(&tempClydeD1,clydeWidth,clydeHeight);
    ImageResize(&tempClydeD2,clydeWidth,clydeHeight);

    //inky(orange)
    ImageResize(&tempInkyL1,inkyWidth,inkyHeight);
    ImageResize(&tempInkyL2,inkyWidth,inkyHeight);
    ImageResize(&tempInkyR1,inkyWidth,inkyHeight);
    ImageResize(&tempInkyR2,inkyWidth,inkyHeight);
    ImageResize(&tempInkyU1,inkyWidth,inkyHeight);
    ImageResize(&tempInkyU2,inkyWidth,inkyHeight);
    ImageResize(&tempInkyD1,inkyWidth,inkyHeight);
    ImageResize(&tempInkyD2,inkyWidth,inkyHeight);

    //pinky(pink)
    ImageResize(&tempPinkyL1,pinkyWidth,pinkyHeight);
    ImageResize(&tempPinkyL2,pinkyWidth,pinkyHeight);
    ImageResize(&tempPinkyR1,pinkyWidth,pinkyHeight);
    ImageResize(&tempPinkyR2,pinkyWidth,pinkyHeight);
    ImageResize(&tempPinkyU1,pinkyWidth,pinkyHeight);
    ImageResize(&tempPinkyU2,pinkyWidth,pinkyHeight);
    ImageResize(&tempPinkyD1,pinkyWidth,pinkyHeight);
    ImageResize(&tempPinkyD2,pinkyWidth,pinkyHeight);

    //blinky
    blinkyL1 = LoadTextureFromImage(tempBlinkyL1);
    blinkyL2 = LoadTextureFromImage(tempBlinkyL2);
    blinkyR1 = LoadTextureFromImage(tempBlinkyR1);
    blinkyR2 = LoadTextureFromImage(tempBlinkyR2);
    blinkyU1 = LoadTextureFromImage(tempBlinkyU1);
    blinkyU2 = LoadTextureFromImage(tempBlinkyU2);
    blinkyD1 = LoadTextureFromImage(tempBlinkyD1);
    blinkyD2 = LoadTextureFromImage(tempBlinkyD2);

    //clyde
    clydeL1 = LoadTextureFromImage(tempClydeL1);
    clydeL2 = LoadTextureFromImage(tempClydeL2);
    clydeR1 = LoadTextureFromImage(tempClydeR1);
    clydeR2 = LoadTextureFromImage(tempClydeR2);
    clydeU1 = LoadTextureFromImage(tempClydeU1);
    clydeU2 = LoadTextureFromImage(tempClydeU2);
    clydeD1 = LoadTextureFromImage(tempClydeD1);
    clydeD2 = LoadTextureFromImage(tempClydeD2);

    //inky
    inkyL1 = LoadTextureFromImage(tempInkyL1);
    inkyL2 = LoadTextureFromImage(tempInkyL2);
    inkyR1 = LoadTextureFromImage(tempInkyR1);
    inkyR2 = LoadTextureFromImage(tempInkyR2);
    inkyU1 = LoadTextureFromImage(tempInkyU1);
    inkyU2 = LoadTextureFromImage(tempInkyU2);
    inkyD1 = LoadTextureFromImage(tempInkyD1);
    inkyD2 = LoadTextureFromImage(tempInkyD2);

    //pinky
    pinkyL1 = LoadTextureFromImage(tempPinkyL1);
    pinkyL2 = LoadTextureFromImage(tempPinkyL2);
    pinkyR1 = LoadTextureFromImage(tempPinkyR1);
    pinkyR2 = LoadTextureFromImage(tempPinkyR2);
    pinkyU1 = LoadTextureFromImage(tempPinkyU1);
    pinkyU2 = LoadTextureFromImage(tempPinkyU2);
    pinkyD1 = LoadTextureFromImage(tempPinkyD1);
    pinkyD2 = LoadTextureFromImage(tempPinkyD2);

    //vulnerable ghosts
    Image tempBlueGhost1 = SafeLoadImage("assets/sprites/ghosts/vulnerable/blue1.png", pinkyWidth, pinkyHeight, DARKBLUE);
    Image tempBlueGhost2 = SafeLoadImage("assets/sprites/ghosts/vulnerable/blue2.png", pinkyWidth, pinkyHeight, DARKBLUE);
    Image tempWhiteGhost1 = SafeLoadImage("assets/sprites/ghosts/vulnerable/white1.png", pinkyWidth, pinkyHeight, WHITE);
    Image tempWhiteGhost2 = SafeLoadImage("assets/sprites/ghosts/vulnerable/white2.png", pinkyWidth, pinkyHeight, WHITE);

    ImageResize(&tempBlueGhost1,pinkyWidth,pinkyHeight); //resized to the size of any ghost since they are all the same size
    ImageResize(&tempBlueGhost2,pinkyWidth,pinkyHeight); //resized to the size of any ghost since they are all the same size
    ImageResize(&tempWhiteGhost1,pinkyWidth,pinkyHeight); //resized to the size of any ghost since they are all the same size
    ImageResize(&tempWhiteGhost2,pinkyWidth,pinkyHeight); //resized to the size of any ghost since they are all the same size

    blueGhost1 = LoadTextureFromImage(tempBlueGhost1);
    blueGhost2 = LoadTextureFromImage(tempBlueGhost2);
    whiteGhost1 = LoadTextureFromImage(tempWhiteGhost1);
    whiteGhost2 = LoadTextureFromImage(tempWhiteGhost2);

    //heart
    Image tempHeart = SafeLoadImage("assets/sprites/heart.png", 40, 40, RED);
    ImageResize(&tempHeart, 40,40);
    heart = LoadTextureFromImage(tempHeart);

    //powerup
    Image tempPowerup = SafeLoadImage("assets/sprites/powerup.png", 21, 14, YELLOW);
    ImageResize(&tempPowerup, 21, 14);
    powerup = LoadTextureFromImage(tempPowerup);

    //pacman
    Image tempPacWideRight = SafeLoadImage("assets/sprites/pac/pacWide2.png", pacWidth, pacHeight, YELLOW);
    Image tempPacNarrowRight = SafeLoadImage("assets/sprites/pac/pacNarrow2.png", pacWidth, pacHeight, YELLOW);
    Image tempPacClosed = SafeLoadImage("assets/sprites/pac/pacClosed.png", pacWidth, pacHeight, YELLOW);

    ImageResize(&tempPacWideRight, pacWidth, pacHeight);
    ImageResize(&tempPacNarrowRight, pacWidth, pacHeight);
    pacWideRight = LoadTextureFromImage(tempPacWideRight);
    pacNarrowRight = LoadTextureFromImage(tempPacNarrowRight);

    ImageRotateCW(&tempPacWideRight);
    ImageRotateCW(&tempPacNarrowRight);
    pacWideDown = LoadTextureFromImage(tempPacWideRight);
    pacNarrowDown = LoadTextureFromImage(tempPacNarrowRight);

    ImageRotateCW(&tempPacWideRight);
    ImageRotateCW(&tempPacNarrowRight);
    pacWideLeft = LoadTextureFromImage(tempPacWideRight);
    pacNarrowLeft = LoadTextureFromImage(tempPacNarrowRight);

    ImageRotateCW(&tempPacWideRight);
    ImageRotateCW(&tempPacNarrowRight);
    pacWideUp = LoadTextureFromImage(tempPacWideRight);
    pacNarrowUp = LoadTextureFromImage(tempPacNarrowRight);

    ImageResize(&tempPacClosed, pacWidth, pacHeight);
    pacClosed = LoadTextureFromImage(tempPacClosed);

    //pacman death sprites
    Image tempDeath1 = SafeLoadImage("assets/sprites/pac/deathAnim/death1.png", pacWidth, pacHeight, YELLOW);
    Image tempDeath2 = SafeLoadImage("assets/sprites/pac/deathAnim/death2.png", pacWidth, pacHeight, YELLOW);
    Image tempDeath3 = SafeLoadImage("assets/sprites/pac/deathAnim/death3.png", pacWidth, pacHeight, YELLOW);
    Image tempDeath4 = SafeLoadImage("assets/sprites/pac/deathAnim/death4.png", pacWidth, pacHeight, YELLOW);
    Image tempDeath5 = SafeLoadImage("assets/sprites/pac/deathAnim/death5.png", pacWidth, pacHeight, YELLOW);
    Image tempDeath6 = SafeLoadImage("assets/sprites/pac/deathAnim/death6.png", pacWidth, pacHeight, YELLOW);
    Image tempDeath7 = SafeLoadImage("assets/sprites/pac/deathAnim/death7.png", pacWidth, pacHeight, YELLOW);
    Image tempDeath8 = SafeLoadImage("assets/sprites/pac/deathAnim/death8.png", pacWidth, pacHeight, YELLOW);
    Image tempDeath9 = SafeLoadImage("assets/sprites/pac/deathAnim/death9.png", pacWidth, pacHeight, YELLOW);
    Image tempDeath10 = SafeLoadImage("assets/sprites/pac/deathAnim/death10.png", pacWidth, pacHeight, YELLOW);
    Image tempDeath11 = SafeLoadImage("assets/sprites/pac/deathAnim/death11.png", pacWidth, pacHeight, YELLOW);

    ImageResize(&tempDeath1, pacWidth, pacHeight);
    ImageResize(&tempDeath2, pacWidth, pacHeight);
    ImageResize(&tempDeath3, pacWidth, pacHeight);
    ImageResize(&tempDeath4, pacWidth, pacHeight);
    ImageResize(&tempDeath5, pacWidth, pacHeight);
    ImageResize(&tempDeath6, pacWidth, pacHeight);
    ImageResize(&tempDeath7, pacWidth, pacHeight);
    ImageResize(&tempDeath8, pacWidth, pacHeight);
    ImageResize(&tempDeath9, pacWidth, pacHeight);
    ImageResize(&tempDeath10, pacWidth, pacHeight);
    ImageResize(&tempDeath11, pacWidth, pacHeight);

    pacDeath1 = LoadTextureFromImage(tempDeath1);
    pacDeath2 = LoadTextureFromImage(tempDeath2);
    pacDeath3 = LoadTextureFromImage(tempDeath3);
    pacDeath4 = LoadTextureFromImage(tempDeath4);
    pacDeath5 = LoadTextureFromImage(tempDeath5);
    pacDeath6 = LoadTextureFromImage(tempDeath6);
    pacDeath7 = LoadTextureFromImage(tempDeath7);
    pacDeath8 = LoadTextureFromImage(tempDeath8);
    pacDeath9 = LoadTextureFromImage(tempDeath9);
    pacDeath10 = LoadTextureFromImage(tempDeath10);
    pacDeath11 = LoadTextureFromImage(tempDeath11);

    Image tempFont200 = SafeLoadImage("assets/fonts/200.png", 20, 10, WHITE);
    ImageResize(&tempFont200, 20, 10);
    font200 = LoadTextureFromImage(tempFont200);

    //eyes
    Image tempEyesLeft = SafeLoadImage("assets/sprites/ghosts/eyes/leftEyes.png", blinkyWidth, blinkyHeight, WHITE);
    Image tempEyesRight = SafeLoadImage("assets/sprites/ghosts/eyes/rightEyes.png", blinkyWidth, blinkyHeight, WHITE);
    Image tempEyesUp = SafeLoadImage("assets/sprites/ghosts/eyes/upEyes.png", blinkyWidth, blinkyHeight, WHITE);
    Image tempEyesDown = SafeLoadImage("assets/sprites/ghosts/eyes/downEyes.png", blinkyWidth, blinkyHeight, WHITE);

    ImageResize(&tempEyesLeft, blinkyWidth, blinkyHeight);
    ImageResize(&tempEyesRight, blinkyWidth, blinkyHeight);
    ImageResize(&tempEyesUp, blinkyWidth, blinkyHeight);
    ImageResize(&tempEyesDown, blinkyWidth, blinkyHeight);

    eyesLeft = LoadTextureFromImage(tempEyesLeft);
    eyesRight = LoadTextureFromImage(tempEyesRight);
    eyesUp = LoadTextureFromImage(tempEyesUp);
    eyesDown = LoadTextureFromImage(tempEyesDown);
}

void drawMap()
{
    // Draw visible wall pixels using a custom map color for better contrast
    const Color MAP_WALL_COLOR = {14, 90, 255, 255};
    for(int i = 0; i < sizeOfVisibleWallArray; i++)
        DrawRectangle(visibleWallsX[i], visibleWallsY[i], 1, 1, MAP_WALL_COLOR);

  //   for(int i = 0; i < sizeOfWallArray; i++)
  //       DrawRectangle(wallsX[i], wallsY[i], 1,1, GREEN);

    for(int i = 0; i < sizeOfFoodArray; i++)
        if(showFood[i])
            DrawCircle(foodsX[i], foodsY[i], 2.5f, WHITE);
};

void drawPauseMenu()
{
    double menuX = windowWidth * 0.1;
    double menuY = windowHeight * 0.3;
    double menuWidth = windowWidth * 0.8;
    double menuHeight = windowHeight * 0.3;

    //DrawRectangle((int)menuX, (int)menuY, (int)menuWidth, (int)menuHeight, (Color){41,37,39,235});
    Rectangle rec;
    rec.x = menuX;
    rec.y = menuY;
    rec.width = menuWidth;
    rec.height = menuHeight;

    DrawRectangleRounded(rec, 0.5f, 1, (Color){51,0,51,235});
    DrawText("Paused", (int)menuX + (menuWidth*0.33), (int)menuY + (menuHeight*0.35), 35, WHITE);
}

void drawHud()
{
    int scoreX = 10, scoreY = map.height + 10;
    DrawText(TextFormat("Score: %i", score), scoreX, scoreY, 20, WHITE);

    int highScoreX = 160, highScoreY = map.height + 10;
    DrawText(TextFormat("High Score: %i", highScore), highScoreX, highScoreY, 20, WHITE);

    double heartX = map.width - 75, heartY = map.height - 4;
    DrawTexture(heart, heartX, heartY, WHITE);
    DrawText(TextFormat("x%i", lives), heartX+35, heartY+15, 20, WHITE);
}

void drawGameOverScreen()
{
    double menuX = windowWidth * 0.1;
    double menuY = windowHeight * 0.3;
    double menuWidth = windowWidth * 0.8;
    double menuHeight = windowHeight * 0.3;
    Rectangle rec;
    rec.x = menuX;
    rec.y = menuY;
    rec.width = menuWidth;
    rec.height = menuHeight;

    //DrawRectangle((int)menuX, (int)menuY, (int)menuWidth, (int)menuHeight, (Color){0,0,102,235});
    DrawRectangleRounded(rec, 0.5f, 1, (Color){0,0,102,235});
    DrawText("Game Over!", (int)menuX + (menuWidth*0.20), (int)menuY + (menuHeight*0.18), 37, WHITE);
    DrawText(TextFormat("Score: %i", score), (int)menuX + (menuWidth*0.20), (int)menuY + (menuHeight*0.49), 25, GRAY);
    DrawText("Press R to Retry", (int)menuX + (menuWidth*0.20), (int)menuY + (menuHeight*0.75), 20, GRAY);
}

void drawPacMan()
{
    if(!drawPac)
        return;

    if(dir == LEFT)          {pacWide = pacWideLeft;     pacNarrow = pacNarrowLeft;}
    else if(dir == RIGHT)    {pacWide = pacWideRight;    pacNarrow = pacNarrowRight;}
    else if(dir == UP)       {pacWide = pacWideUp;       pacNarrow = pacNarrowUp;}
    else if(dir == DOWN)     {pacWide = pacWideDown;     pacNarrow = pacNarrowDown;}

    else if(dir == STOP)     {pacWide = pacClosed;       pacNarrow = pacClosed;}

    if(drawWide && !dead)
    {
        DrawTexture(pacWide, pacX ,pacY ,WHITE);
        animCounter++;
    }
    else if(drawNarrow && !dead)
    {
        DrawTexture(pacNarrow, pacX ,pacY ,WHITE);
        animCounter++;
    }
    else if(drawClosed && !dead)
    {
        DrawTexture(pacClosed, pacX ,pacY ,WHITE);
        animCounter++;
    }
    else if(drawNarrow2 && !dead)
    {
        DrawTexture(pacNarrow, pacX ,pacY ,WHITE);
        animCounter++;
    }

    //alternates drawWide and drawNarrow flags
    if(animCounter >= animMax && paused == false && dir != STOP)
    {
        if(drawWide)
        {
            drawWide = false;
            drawNarrow = true;
        }
        else if(drawNarrow)
        {
            drawNarrow = false;
            drawClosed = true;
        }
        else if(drawClosed)
        {
            drawNarrow2 = true;
            drawClosed = false;
        }
        else if(drawNarrow2)
        {
            drawNarrow2 = false;
            drawWide = true;
        }
        animCounter = 0;
    }
}

void drawPowerups()
{
    static int flashLength = 40;
    static int flashCounter = 0;
    static bool flash = false;
    for(int i = 0; i < numPowerups; i++)
        if(showPowerUp[i]) {
            if (frame % 30 == 0 || flash) {

                flash = true;

                //DrawTexture(powerup, powerUpX[i] - powerup.width / 2 + 1, powerUpY[i] - powerup.height / 2,CLITERAL(Color) {255, 255, 255, 255});
                if (flash && flashCounter <= flashLength) {
                    DrawCircle(powerUpX[i], powerUpY[i], 7, WHITE);
                    flashCounter++;
                }
                if (flashCounter > flashLength) {
                    flash = false;
                    flashCounter = 0;
                }
            }
        }
}

void drawStartMenu()
{
    double menuX = windowWidth * 0.05;
    double menuY = windowHeight * 0.15;
    double menuWidth = windowWidth * 0.9;
    double menuHeight = windowHeight * 0.7;

    //DrawRectangle((int)menuX, (int)menuY, (int)menuWidth, (int)menuHeight, (Color){41,37,39,235});
    Rectangle rec;
    rec.x = menuX;
    rec.y = menuY;
    rec.width = menuWidth;
    rec.height = menuHeight;

    DrawRectangleRounded(rec, 0.5f, 1, (Color){51,0,51,255});
    DrawText("Pacman Needs Help ", (int)menuX + (menuWidth*0.12), (int)menuY + (menuHeight*0.15), 30, WHITE);
    DrawText("Press Space to Help Pacman", (int)menuX + (menuWidth*0.04), (int)menuY + (menuHeight*0.45), 20, WHITE);
    DrawText("Press P to Pause", (int)menuX + (menuWidth*0.04), (int)menuY + (menuHeight*0.55), 20, WHITE);
    DrawText("Press Esc to Quit", (int)menuX + (menuWidth*0.04), (int)menuY + (menuHeight*0.65), 20, WHITE);
    DrawText("Use the Arrow Keys to Move", (int)menuX + (menuWidth*0.04), (int)menuY + (menuHeight*0.75), 20, WHITE);
}

void draw()
{
    if(lives <= 0) {
        drawGameOverScreen();
        return;
    }

    if(startMenu)
    {
        drawMap();
        drawStartMenu();
        if(playStartScene)
            playStartSceneAnimation();
        return;

    }

    drawMap();
    drawPacMan();
    drawPowerups();

    DrawRectangle(ghostWallX,ghostWallY, 37, 4, CLITERAL(Color){ 255, 203, 164, 255 }); 

    if(!dead)
        drawGhosts();

    drawHud();

    if(paused)
        drawPauseMenu();

    if(dead)
        pacDeathAnimation();
};

bool usingBlinkyL1 = true;
void drawBlinky()
{
//    if(!showBlinky)
//        return;

    blinkyFrameCounter++;
    static Texture2D blinkyLeft;
    static Texture2D blinkyRight;
    static Texture2D blinkyUp;
    static Texture2D blinkyDown;

    //swapping between blinky left sprites
    if(blinkyFrameCounter >= 5)
    {
        if(usingBlinkyL1)
        {
            blinkyLeft = blinkyL2;
            blinkyRight = blinkyR2;
            blinkyUp = blinkyU2;
            blinkyDown = blinkyD2;

            usingBlinkyL1 = false;
        }
        else {
            blinkyLeft = blinkyL1;
            blinkyRight = blinkyR1;
            blinkyUp = blinkyU1;
            blinkyDown = blinkyD1;

            usingBlinkyL1 = true;
        }
        blinkyFrameCounter = 0;
    }

    if(blinkyDir == LEFT)
    {
        if(!blinkyDead && !poweredUp)
            DrawTexture(blinkyLeft, blinkyX + textureOffset, blinkyY + textureOffset, WHITE);
        else if (blinkyDead)
            DrawTexture(eyesLeft, blinkyX + textureOffset, blinkyY + textureOffset, WHITE);
    }
    if(blinkyDir == RIGHT)
    {
        if(!blinkyDead && !poweredUp)
            DrawTexture(blinkyRight, blinkyX + textureOffset, blinkyY + textureOffset, WHITE);
        else if(blinkyDead)
            DrawTexture(eyesRight, blinkyX + textureOffset, blinkyY + textureOffset, WHITE);
    }
    if(blinkyDir == UP)
    {
        if(!blinkyDead && !poweredUp)
            DrawTexture(blinkyUp, blinkyX + textureOffset, blinkyY + textureOffset, WHITE);
        else if(blinkyDead)
            DrawTexture(eyesUp, blinkyX + textureOffset, blinkyY + textureOffset, WHITE);
    }
    if(blinkyDir == DOWN)
    {
        if(!blinkyDead && !poweredUp)
            DrawTexture(blinkyDown, blinkyX + textureOffset, blinkyY + textureOffset, WHITE);
        else if(blinkyDead)
            DrawTexture(eyesDown, blinkyX + textureOffset, blinkyY + textureOffset, WHITE);
    }
    if(blinkyDir == STOP)
    {
        if(!blinkyDead && !poweredUp)
            DrawTexture(blinkyUp, blinkyX + textureOffset, blinkyY + textureOffset, WHITE);
        else if(blinkyDead)
            DrawTexture(eyesUp, blinkyX + textureOffset, blinkyY + textureOffset, WHITE);
    }
}

bool usingClydeL1 = true;
void drawClyde()
{
    if(!showClyde)
        return;

    clydeFrameCounter++;
    static Texture2D clydeLeft;
    static Texture2D clydeRight;
    static Texture2D clydeUp;
    static Texture2D clydeDown;

    //swapping between clyde left sprites
    if(clydeFrameCounter >= 5)
    {
        if(usingClydeL1)
        {
            clydeLeft = clydeL2;
            clydeRight = clydeR2;
            clydeUp = clydeU2;
            clydeDown = clydeD2;

            usingClydeL1 = false;
        }
        else {
            clydeLeft = clydeL1;
            clydeRight = clydeR1;
            clydeUp = clydeU1;
            clydeDown = clydeD1;

            usingClydeL1 = true;
        }
        clydeFrameCounter = 0;
    }

    if(clydeDir == LEFT)
    {
        if(!clydeDead && !poweredUp)
            DrawTexture(clydeLeft, clydeX + textureOffset, clydeY + textureOffset, WHITE);
        else if (clydeDead)
            DrawTexture(eyesLeft, clydeX + textureOffset, clydeY + textureOffset, WHITE);
    }
    if(clydeDir == RIGHT)
    {
        if(!clydeDead && !poweredUp)
            DrawTexture(clydeRight, clydeX + textureOffset, clydeY + textureOffset, WHITE);
        else if(clydeDead)
            DrawTexture(eyesRight, clydeX + textureOffset, clydeY + textureOffset, WHITE);
    }
    if(clydeDir == UP)
    {
        if(!clydeDead && !poweredUp)
            DrawTexture(clydeUp, clydeX + textureOffset, clydeY + textureOffset, WHITE);
        else if(clydeDead)
            DrawTexture(eyesUp, clydeX + textureOffset, clydeY + textureOffset, WHITE);
    }
    if(clydeDir == DOWN)
    {
        if(!clydeDead && !poweredUp)
            DrawTexture(clydeDown, clydeX + textureOffset, clydeY + textureOffset, WHITE);
        else if(clydeDead)
            DrawTexture(eyesDown, clydeX + textureOffset, clydeY + textureOffset, WHITE);
    }
    if(clydeDir == STOP)
    {
        if(!clydeDead && !poweredUp)
            DrawTexture(clydeUp, clydeX + textureOffset, clydeY + textureOffset, WHITE);
        else if(clydeDead)
            DrawTexture(eyesUp, clydeX + textureOffset, clydeY + textureOffset, WHITE);
    }
}

bool usingInkyL1 = true;
void drawInky()
{
    if(!showInky)
        return;

    inkyFrameCounter++;
    static Texture2D inkyLeft;
    static Texture2D inkyRight;
    static Texture2D inkyUp;
    static Texture2D inkyDown;

    //swapping between inky left sprites
    if (inkyFrameCounter >= 5) {
        if (usingInkyL1) {
            inkyLeft = inkyL2;
            inkyRight = inkyR2;
            inkyUp = inkyU2;
            inkyDown = inkyD2;

            usingInkyL1 = false;
        } else {
            inkyLeft = inkyL1;
            inkyRight = inkyR1;
            inkyUp = inkyU1;
            inkyDown = inkyD1;

            usingInkyL1 = true;
        }
        inkyFrameCounter = 0;
    }

    if(inkyDir == LEFT)
    {
        if(!inkyDead && !poweredUp)
            DrawTexture(inkyLeft, inkyX + textureOffset, inkyY + textureOffset, WHITE);
        else if (inkyDead)
            DrawTexture(eyesLeft, inkyX + textureOffset, inkyY + textureOffset, WHITE);
    }
    if(inkyDir == RIGHT)
    {
        if(!inkyDead && !poweredUp)
            DrawTexture(inkyRight, inkyX + textureOffset, inkyY + textureOffset, WHITE);
        else if(inkyDead)
            DrawTexture(eyesRight, inkyX + textureOffset, inkyY + textureOffset, WHITE);
    }
    if(inkyDir == UP)
    {
        if(!inkyDead && !poweredUp)
            DrawTexture(inkyUp, inkyX + textureOffset, inkyY + textureOffset, WHITE);
        else if(inkyDead)
            DrawTexture(eyesUp, inkyX + textureOffset, inkyY + textureOffset, WHITE);
    }
    if(inkyDir == DOWN)
    {
        if(!inkyDead && !poweredUp)
            DrawTexture(inkyDown, inkyX + textureOffset, inkyY + textureOffset, WHITE);
        else if(inkyDead)
            DrawTexture(eyesDown, inkyX + textureOffset, inkyY + textureOffset, WHITE);
    }
    if(inkyDir == STOP)
    {
        if(!inkyDead && !poweredUp)
            DrawTexture(inkyUp, inkyX + textureOffset, inkyY + textureOffset, WHITE);
        else if(inkyDead)
            DrawTexture(eyesUp, inkyX + textureOffset, inkyY + textureOffset, WHITE);
    }
}

bool usingPinkyL1 = true;
void drawPinky()
{
    if(!showPinky)
        return;

    pinkyFrameCounter++;
    static Texture2D pinkyLeft;
    static Texture2D pinkyRight;
    static Texture2D pinkyUp;
    static Texture2D pinkyDown;

    //swapping between pinky left sprites
    if(pinkyFrameCounter >= 5)
    {
        if(usingPinkyL1)
        {
            pinkyLeft = pinkyL2;
            pinkyRight = pinkyR2;
            pinkyUp = pinkyU2;
            pinkyDown = pinkyD2;

            usingPinkyL1 = false;
        }
        else {
            pinkyLeft = pinkyL1;
            pinkyRight = pinkyR1;
            pinkyUp = pinkyU1;
            pinkyDown = pinkyD1;

            usingPinkyL1 = true;
        }
        pinkyFrameCounter = 0;
    }

    if(pinkyDir == LEFT)
    {
        if(!pinkyDead && !poweredUp)
            DrawTexture(pinkyLeft, pinkyX + textureOffset, pinkyY + textureOffset, WHITE);
        else if (pinkyDead)
            DrawTexture(eyesLeft, pinkyX + textureOffset, pinkyY + textureOffset, WHITE);
    }
    if(pinkyDir == RIGHT)
    {
        if(!pinkyDead && !poweredUp)
            DrawTexture(pinkyRight, pinkyX + textureOffset, pinkyY + textureOffset, WHITE);
        else if(pinkyDead)
            DrawTexture(eyesRight, pinkyX + textureOffset, pinkyY + textureOffset, WHITE);
    }
    if(pinkyDir == UP)
    {
        if(!pinkyDead && !poweredUp)
            DrawTexture(pinkyUp, pinkyX + textureOffset, pinkyY + textureOffset, WHITE);
        else if(pinkyDead)
            DrawTexture(eyesUp, pinkyX + textureOffset, pinkyY + textureOffset, WHITE);
    }
    if(pinkyDir == DOWN)
    {
        if(!pinkyDead && !poweredUp)
            DrawTexture(pinkyDown, pinkyX + textureOffset, pinkyY + textureOffset, WHITE);
        else if(pinkyDead)
            DrawTexture(eyesDown, pinkyX + textureOffset, pinkyY + textureOffset, WHITE);
    }
    if(pinkyDir == STOP)
    {
        if(!pinkyDead && !poweredUp)
            DrawTexture(pinkyUp, pinkyX + textureOffset, pinkyY + textureOffset, WHITE);
        else if(pinkyDead)
            DrawTexture(eyesUp, pinkyX + textureOffset, pinkyY + textureOffset, WHITE);
    }
}

void drawGhosts()
{
    //offset by 4 to centre the ghosts

    if(poweredUp)
    {
        static Texture2D blueGhost;

        static bool usingBlueSprite1 = true;
        static bool usingWhiteSprite1 = true;
        static bool showingWhite = false;
        static int vulnerableFrameCounter = 0;
        static int vulnerableFrameLimit = 5;
        static int blinkLength = 10;
        static int blinkCounter = 0;
        //swapping sprites
        vulnerableFrameCounter++;
        if(vulnerableFrameCounter > vulnerableFrameLimit)
        {
            if(showingWhite == false)
            {
                if (usingBlueSprite1 == true) {
                    blueGhost = blueGhost2;
                    usingBlueSprite1 = false;
                } else {
                    blueGhost = blueGhost1;
                    usingBlueSprite1 = true;
                }
            }
            if(showingWhite == true)
            {
                if (usingWhiteSprite1 == true) {
                    blueGhost = whiteGhost2;
                    usingWhiteSprite1 = false;
                }
                else
                {
                    blueGhost = whiteGhost1;
                    usingWhiteSprite1 = true;
                }
            }
            vulnerableFrameCounter = 0;
        }

        if(poweredUpDuration >= 0.6*poweredUpMaxDuration)
        {
            blinkCounter++;
           if(blinkCounter > blinkLength)
           {
               //alternate Colour
               showingWhite = !showingWhite;
               blinkCounter = 0;
           }
        }

        if(poweredUp && !blinkyDead)
            DrawTexture(blueGhost, blinkyX+textureOffset , blinkyY+4, WHITE);
        if(poweredUp && !clydeDead)
            DrawTexture(blueGhost, clydeX+textureOffset , clydeY+4 ,WHITE);
        if(poweredUp && !inkyDead)
            DrawTexture(blueGhost, inkyX+textureOffset , inkyY+4 ,WHITE);
        if(poweredUp && !pinkyDead)
            DrawTexture(blueGhost, pinkyX+textureOffset , pinkyY+4 ,WHITE);

        if(poweredUpDuration >= poweredUpMaxDuration)
        {
            poweredUp = false;
            poweredUpDuration = 0;
        }

    }
    if(!poweredUp || blinkyDead || clydeDead || inkyDead || pinkyDead)
    {
        if(showBlinky)
            drawBlinky();
        drawClyde();
        drawInky();
        drawPinky();
    }
}

void pacDeathAnimation()
{
    if(deathFrameCounter <= 1*deathAnimMax)
    {
        DrawTexture(pacDeath1, pacX, pacY, WHITE);
        deathFrameCounter++;
        return;
    }
    if(deathFrameCounter <= 2*deathAnimMax)
    {
        DrawTexture(pacDeath2, pacX, pacY, WHITE);
        deathFrameCounter++;
        return;
    }
    if(deathFrameCounter <= 3*deathAnimMax)
    {
        DrawTexture(pacDeath3, pacX, pacY, WHITE);
        deathFrameCounter++;
        return;
    }
    if(deathFrameCounter <= 4*deathAnimMax)
    {
        DrawTexture(pacDeath4, pacX, pacY, WHITE);
        deathFrameCounter++;
        return;
    }
    if(deathFrameCounter <= 5*deathAnimMax)
    {
        DrawTexture(pacDeath5, pacX, pacY, WHITE);
        deathFrameCounter++;
        return;
    }
    if(deathFrameCounter <= 6*deathAnimMax)
    {
        DrawTexture(pacDeath6, pacX, pacY, WHITE);
        deathFrameCounter++;
        return;
    }
    if(deathFrameCounter <= 7*deathAnimMax)
    {
        DrawTexture(pacDeath7, pacX, pacY, WHITE);
        deathFrameCounter++;
        return;
    }
    if(deathFrameCounter <= 8*deathAnimMax)
    {
        DrawTexture(pacDeath8, pacX, pacY, WHITE);
        deathFrameCounter++;
        return;
    }
    if(deathFrameCounter <= 9*deathAnimMax)
    {
        DrawTexture(pacDeath9, pacX, pacY, WHITE);
        deathFrameCounter++;
        return;
    }
    if(deathFrameCounter <= 10*deathAnimMax)
    {
        DrawTexture(pacDeath10, pacX, pacY, WHITE);
        deathFrameCounter++;
        return;
    }
    if(deathFrameCounter <= 11*deathAnimMax)
    {
        DrawTexture(pacDeath11, pacX, pacY, WHITE);
        deathFrameCounter++;
        return;
    }
    if(deathFrameCounter > 20*deathAnimMax)
    {
        deathFrameCounter = 0;
        dead = false;
        pacX = 210;
        pacY = 265;
        dir = STOP;
        bufferDir = STOP;
        blinkyWait = 100;
        clydeWait = 400;
        inkyWait = 800;
        pinkyWait = 1200;
        resetGhostPositions();
        return;
    }
    else
        deathFrameCounter++;
}
void playStartSceneAnimation()
{
    double backgroundX = windowWidth * 0;
    double backgroundY = windowHeight * 0;
    double backgroundWidth = windowWidth * 1;
    double backgroundHeight = windowHeight * 1;

    Rectangle rec;
    rec.x = backgroundX;
    rec.y = backgroundY;
    rec.width = backgroundWidth;
    rec.height = backgroundHeight;

    if(pacX < windowWidth * 1.5)
    {
        DrawRectangleRounded(rec, 0.0f, 1, (Color){0,0,0,255});
        dir = RIGHT;
        pacX+=2;
        pacY = 150;
        drawPacMan();
        blinkyY = pacY;
        blinkyX = pacX - 50;
        blinkyDir = RIGHT;
        drawBlinky();
        clydeY = pacY;
        clydeX = pacX - 100;
        clydeDir = RIGHT;
        drawClyde();
        inkyY = pacY;
        inkyX = pacX - 150;
        inkyDir = RIGHT;
        drawInky();
        pinkyY = pacY;
        pinkyX = pacX - 200;
        pinkyDir = RIGHT;
        drawPinky();
    }

    else{
        startMenu = false;
        // Transition from start menu music to game music
        if (start.stream.buffer != NULL && IsMusicStreamPlaying(start)) {
            StopMusicStream(start);
        }
        if (siren1.stream.buffer != NULL && !IsMusicStreamPlaying(siren1)) {
            PlayMusicStream(siren1);
        }
        dir = STOP;
        blinkyDir = STOP;
        blinkyX = ghostStartX[0];
        blinkyY = ghostStartY[0];

        clydeDir = STOP;
        clydeX = ghostStartX[1];
        clydeY = ghostStartY[1];

        inkyDir = STOP;
        inkyX = ghostStartX[2];
        inkyY = ghostStartY[2];

        pinkyDir = STOP;
        pinkyX = ghostStartX[3];
        pinkyY = ghostStartY[3];

        pacX = 210;
        pacY = 265;
    }
}
