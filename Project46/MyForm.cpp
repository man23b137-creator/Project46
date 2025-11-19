#include "MyForm.h" //This one should be customized according to the name of the form header
using namespace System;
using namespace System::Windows::Forms;//The setting that you made in configurations
void main(array<String^>^ args)
{
	Application::EnableVisualStyles();
	Application::SetCompatibleTextRenderingDefault(false);
	Project46::MyForm form; //MyForm = name of the form
	Application::Run(% form);
}