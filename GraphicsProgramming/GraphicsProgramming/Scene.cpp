#include "Scene.h"
#include <string>

// Scene constructor, initilises OpenGL
// You should add further variables to need initilised.
Scene::Scene(Input *in)
{
	// Store pointer for input class
	input = in;
	initialiseOpenGL();

	// Other OpenGL / render setting should be applied here.
	

	// Initialise scene variables
	
}

void Scene::handleInput(float dt)
{
	// Handle user input

	if (input->isKeyDown('o'))
	{
		input->setKeyUp('o');

	}
	if (input->isKeyDown('p'))
	{
		input->setKeyUp('p');
		speed *= -1;

	}
	if (input->isKeyDown('2'))
	{
		input->setKeyUp('2');
		selectexercize = 2;
		selectletter = ' ';

	}
	if (input->isKeyDown('3'))
	{
		input->setKeyUp('3');
		selectexercize = 3;
		selectletter = ' ';

	}
	if (input->isKeyDown('4'))
	{
		input->setKeyUp('4');
		selectexercize = 4;
		selectletter = ' ';
		speed = 1;

	}
	if (input->isKeyDown('5'))
	{
		input->setKeyUp('5');
		selectexercize = 5;
		selectletter = ' ';

	}
	if (input->isKeyDown('6'))
	{
		input->setKeyUp('6');
		selectexercize = 6;
		selectletter = ' ';

	}	if (input->isKeyDown('7'))
	{
		input->setKeyUp('7');
		selectexercize = 7;
		selectletter = ' ';

	}
	if (selectexercize == 2)
	{
		if (input->isKeyDown('a'))
		{
			input->setKeyUp('a');
			selectletter = 'a';

		}
		if (input->isKeyDown('b'))
		{
			input->setKeyUp('b');
			selectletter = 'b';

		}
		if (input->isKeyDown('c'))
		{
			input->setKeyUp('c');
			selectletter = 'c';

		}
		if (input->isKeyDown('d'))
		{
			input->setKeyUp('d');
			selectletter = 'd';

		}
	}
	if (selectexercize == 3)
	{
		if (input->isKeyDown('a'))
		{
			input->setKeyUp('a');
			selectletter = 'a';

		}
		if (input->isKeyDown('b'))
		{
			input->setKeyUp('b');
			selectletter = 'b';

		}
		if (input->isKeyDown('c'))
		{
			input->setKeyUp('c');
			selectletter = 'c';

		}

	}
	if (selectexercize == 5)
	{
		speed = 100.f;
		if (input->isKeyDown('a'))
		{
			input->setKeyUp('a');
			selectletter = 'a';

		}
		if (input->isKeyDown('b'))
		{
			input->setKeyUp('b');
			selectletter = 'b';

		}
		if (input->isKeyDown('c'))
		{
			input->setKeyUp('c');
			selectletter = 'c';

		}
		if (input->isKeyDown('d'))
		{
			input->setKeyUp('d');
			selectletter = 'd';

		}
	}

	if (selectexercize == 7)
	{
		if (input->isKeyDown('a'))
		{
			input->setKeyUp('a');
			selectletter = 'a';

		}
		if (input->isKeyDown('b'))
		{
			input->setKeyUp('b');
			selectletter = 'b';

		}
		if (input->isKeyDown('c'))
		{
			input->setKeyUp('c');
			selectletter = 'c';

		}
	}
}

void Scene::update(float dt)
{
	// update scene related variables.

	// Calculate FPS for output
	rotation += speed * dt;
	calculateFPS();
}

void Scene::render() {

	// Clear Color and Depth Buffers
	glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT );

	// Reset transformations
	glLoadIdentity();
	// Set the camera
	gluLookAt(0.0f, 0.0f, 6.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f);

	// Render geometry/scene here -------------------------------------
	if (selectexercize == 2 && selectletter == 'a')
	{
		glTranslatef(2, 0, 0);


		glBegin(GL_TRIANGLES);
		glVertex3f(0.0, 1.0, 0.0);
		glVertex3f(-1.0, 0.0, 0.0);
		glVertex3f(1.0, 0.0, 0.0);
		glEnd();
	}
	if (selectexercize == 2 && selectletter == 'b')
	{
		glTranslatef(0, 1, 0);


		glBegin(GL_TRIANGLES);
		glVertex3f(0.0, 1.0, 0.0);
		glVertex3f(-1.0, 0.0, 0.0);
		glVertex3f(1.0, 0.0, 0.0);
		glEnd();
	}
	if (selectexercize == 2 && selectletter == 'c')
	{
		glTranslatef(-2, 1, 0);


		glBegin(GL_TRIANGLES);
		glVertex3f(0.0, 1.0, 0.0);
		glVertex3f(-1.0, 0.0, 0.0);
		glVertex3f(1.0, 0.0, 0.0);
		glEnd();
	}
	if (selectexercize == 2 && selectletter == 'd')
	{
		glLoadIdentity();
		gluLookAt(0.0f, 0.0f, 6.0f, 5.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f);

		glBegin(GL_TRIANGLES);
		glVertex3f(0.0, 1.0, 0.0);
		glVertex3f(-1.0, 0.0, 0.0);
		glVertex3f(1.0, 0.0, 0.0);
		glEnd();
	}
	//******************* Exercise 3 ************************
	glLoadIdentity();
	gluLookAt(0.0f, 0.0f, 6.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f);
	if (selectexercize == 3 && selectletter == 'a')
	{
		glScalef(2, 2, 2);

		glBegin(GL_TRIANGLES);
		glVertex3f(0.0, 1.0, 0.0);
		glVertex3f(-1.0, 0.0, 0.0);
		glVertex3f(1.0, 0.0, 0.0);
		glEnd();
	}
	if (selectexercize == 3 && selectletter == 'b')
	{


		glScalef(0.5, 0.5, 0.5);

		glBegin(GL_TRIANGLES);
		glVertex3f(0.0, 1.0, 0.0);
		glVertex3f(-1.0, 0.0, 0.0);
		glVertex3f(1.0, 0.0, 0.0);
		glEnd();
	}
	if (selectexercize == 3 && selectletter == 'c')
	{
		glScalef(2, 0.5, 0.5);

		glBegin(GL_TRIANGLES);
		glVertex3f(0.0, 1.0, 0.0);
		glVertex3f(-1.0, 0.0, 0.0);
		glVertex3f(1.0, 0.0, 0.0);
		glEnd();
	}
	//******************* Exercise 4 ************************
	glLoadIdentity();
	gluLookAt(0, 0, 6, 0, 0, 0, 0, 1, 0);
	if (selectexercize == 4)
	{
		glRotatef(speed * rotation, 0, 1, 0);
		glBegin(GL_TRIANGLES);
		glVertex3f(0.0, 1.0, 0.0);
		glVertex3f(-1.0, 0.0, 0.0);
		glVertex3f(1.0, 0.0, 0.0);
		glEnd();
	}
	//******************* Exercise 5 ************************
	glLoadIdentity();
	gluLookAt(0, 0, 6, 0, 0, 0, 0, 1, 0);
	if (selectexercize == 5 && selectletter == 'a')
	{
		glTranslatef(2, 0, 0);
		glRotatef(rotation, 0, 0, 1);
		glBegin(GL_TRIANGLES);
		glVertex3f(0.0, 1.0, 0.0);
		glVertex3f(-1.0, 0.0, 0.0);
		glVertex3f(1.0, 0.0, 0.0);
		glEnd();
	}
	if (selectexercize == 5 && selectletter == 'b')
	{
		glRotatef(rotation, 0, 0, 1);
		glTranslatef(2, 0, 0);
		glBegin(GL_TRIANGLES);
		glVertex3f(0.0, 1.0, 0.0);
		glVertex3f(-1.0, 0.0, 0.0);
		glVertex3f(1.0, 0.0, 0.0);
		glEnd();
	}
	if (selectexercize == 5 && selectletter == 'c')
	{
		glScalef(0.5, 0.5, 0.5);
		glRotatef(rotation, 0, 0, 1);
		glTranslatef(1.5, 0, 0);
		glBegin(GL_TRIANGLES);
		glVertex3f(0.0, 1.0, 0.0);
		glVertex3f(-1.0, 0.0, 0.0);
		glVertex3f(1.0, 0.0, 0.0);
		glEnd();
	}
	glLoadIdentity();
	gluLookAt(0, 0, 6, 0, 0, 0, 0, 1, 0);
	//******************* Exercise 6 ************************
	if (selectexercize == 6)
	{
		glScalef(2, 2, 2);

		glTranslatef(1, 0, 0);
		glBegin(GL_TRIANGLES);
		glVertex3f(0.0, 1.0, 0.0);
		glVertex3f(-1.0, 0.0, 0.0);
		glVertex3f(1.0, 0.0, 0.0);
		glEnd();

		glScalef(0.5, 0.5, 0.5);

		glTranslatef(-4, 0, 0);
		glBegin(GL_TRIANGLES);
		glVertex3f(0.0, 1.0, 0.0);
		glVertex3f(-1.0, 0.0, 0.0);
		glVertex3f(1.0, 0.0, 0.0);
		glEnd();
	}
	glLoadIdentity();
	gluLookAt(0, -5, 6, 0, 0, 0, 0, 1, 0);
	if (selectexercize == 7)
	{
		glTranslated(-2, 0, 0);
		glColor3f(1, 1, 0);
		glutSolidSphere(0.5, 20, 20);
		
		{ // planet 2
			glColor3f(1, 0, 0);
			glRotatef(rotation, 0, 0, 1);
			glTranslated(-2, 0, 0);
			glutSolidSphere(0.2, 20, 20);
		}
		{ // planet 3
			glTranslated(-2, 0, 0);
			glColor3f(1, 0, 1);
			glRotatef(rotation, 0, 0, 1);
			glTranslated(-1.5, 0, 0);
			glutSolidSphere(0.2, 20, 20);
		}
	

		
	}


	// End render geometry --------------------------------------

	// Render text, should be last object rendered.
	renderTextOutput();
	
	// Swap buffers, after all objects are rendered.
	glutSwapBuffers();
}



void Scene::initialiseOpenGL()
{
	//OpenGL settings
	glShadeModel(GL_SMOOTH);							// Enable Smooth Shading
	glClearColor(0.39f, 0.58f, 93.0f, 1.0f);			// Cornflour Blue Background
	glClearDepth(1.0f);									// Depth Buffer Setup
	glClearStencil(0);									// Clear stencil buffer
	glEnable(GL_DEPTH_TEST);							// Enables Depth Testing
	glDepthFunc(GL_LEQUAL);								// The Type Of Depth Testing To Do
	glHint(GL_PERSPECTIVE_CORRECTION_HINT, GL_NICEST);	// Really Nice Perspective Calculations
	glLightModelf(GL_LIGHT_MODEL_LOCAL_VIEWER, 1);

	glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);	// Blending function
}

// Handles the resize of the window. If the window changes size the perspective matrix requires re-calculation to match new window size.
void Scene::resize(int w, int h) 
{
	width = w;
	height = h;
	// Prevent a divide by zero, when window is too short
	// (you cant make a window of zero width).
	if (h == 0)
		h = 1;

	float ratio = (float)w / (float)h;
	fov = 45.0f;
	nearPlane = 0.1f;
	farPlane = 100.0f;

	// Use the Projection Matrix
	glMatrixMode(GL_PROJECTION);

	// Reset Matrix
	glLoadIdentity();

	// Set the viewport to be the entire window
	glViewport(0, 0, w, h);

	// Set the correct perspective.
	gluPerspective(fov, ratio, nearPlane, farPlane);

	// Get Back to the Modelview
	glMatrixMode(GL_MODELVIEW);
}

// Calculates FPS
void Scene::calculateFPS()
{
	frame++;
	time = glutGet(GLUT_ELAPSED_TIME);

	if (time - timebase > 1000) {
		sprintf_s(fps, "FPS: %4.2f", frame*1000.0 / (time - timebase));
		timebase = time;
		frame = 0;
	}
}

// Compiles standard output text including FPS and current mouse position.
void Scene::renderTextOutput()
{
	// Render current mouse position and frames per second.
	sprintf_s(mouseText, "Mouse: %i, %i", input->getMouseX(), input->getMouseY());
	displayText(-1.f, 0.96f, 1.f, 0.f, 0.f, mouseText);
	displayText(-1.f, 0.90f, 1.f, 0.f, 0.f, fps);
	sprintf_s(rotationText, "Rotation: %f", rotation);
	displayText(-1.f, 0.80f, 1.f, 0.f, 0.f, rotationText);
}


// Renders text to screen. Must be called last in render function (before swap buffers)
void Scene::displayText(float x, float y, float r, float g, float b, char* string) {
	// Get Lenth of string
	int j = strlen(string);

	// Swap to 2D rendering
	glMatrixMode(GL_PROJECTION);
	glLoadIdentity();
	glOrtho(-1.0, 1.0, -1.0, 1.0, 5, 100);
	glMatrixMode(GL_MODELVIEW);
	glLoadIdentity();
	// Orthographic lookAt (along the z-axis).
	gluLookAt(0.0f, 0.0f, 10.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f);

	// Set text colour and position.
	glColor3f(r, g, b);
	glRasterPos2f(x, y);
	// Render text.
	for (int i = 0; i < j; i++) {
		glutBitmapCharacter(GLUT_BITMAP_HELVETICA_12, string[i]);
	}
	// Reset colour to white.
	glColor3f(1.f, 1.f, 1.f);

	// Swap back to 3D rendering.
	glMatrixMode(GL_PROJECTION);
	glLoadIdentity();
	gluPerspective(fov, ((float)width/(float)height), nearPlane, farPlane);
	glMatrixMode(GL_MODELVIEW);
}
