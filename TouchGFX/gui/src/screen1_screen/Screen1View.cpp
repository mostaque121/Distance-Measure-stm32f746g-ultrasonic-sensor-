#include <gui/screen1_screen/Screen1View.hpp>
#include <touchgfx/Unicode.hpp>
Screen1View::Screen1View()
{

}

void Screen1View::setupScreen()
{
    Screen1ViewBase::setupScreen();
    touchgfx::Unicode::snprintf(distanceTextAreaBuffer, DISTANCETEXTAREA_SIZE, "0 cm");
    distanceTextArea.invalidate();
}

void Screen1View::tearDownScreen()
{
    Screen1ViewBase::tearDownScreen();
}


void Screen1View::updateDistance(uint32_t d)
{
    if (d > 400) d = 0;

    Unicode::snprintf(distanceTextAreaBuffer,
                      DISTANCETEXTAREA_SIZE,
                      "%u cm",
                      (unsigned)d);

    distanceTextArea.invalidate();
}
