#include <gui/main_screen/MainView.hpp>

bool ledState = false;

MainView::MainView()
{

}

void MainView::setupScreen()
{
    MainViewBase::setupScreen();
}

void MainView::tearDownScreen()
{
    MainViewBase::tearDownScreen();
}

void MainView::setLed(bool ledVal)
{

	if(ledVal == true && ledState == false)
	{

		bulbYellow.setVisible(ledVal);
		bulbWhite.setVisible(!ledVal);

		bulbYellow.invalidate();
		bulbWhite.invalidate();
		ledState = true;

		animatedViking.setPosition(-49, 230	, 98, 98);
		animatedViking.setVisible(true);

	}

	if(ledVal == false && ledState == true)
	{
		if(animatedViking.getX()>410-19)  	//viking 98x98  light 60x60
		{									//98-60 = 38/2 = 19
			bulbYellow.setVisible(false);
			bulbWhite.setVisible(true);

			bulbYellow.invalidate();
			bulbWhite.invalidate();


			ledState = false;
		}
	}
}


void MainView::moveChar()
{


	if(animatedViking.getX()>480)		//off screen
	{
		animatedViking.setVisible(false);
		animatedViking.setX(-100);

	}
	else
	{
		animatedViking.moveRelative(10, 0); //still on screen
		animatedViking.invalidate();
	}
}
