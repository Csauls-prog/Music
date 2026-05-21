#include "Music.h"
#include "ControladorBD.h"

using namespace System;
using namespace System::Windows::Forms;

[STAThreadAttribute]
int main(array<String^>^ args)
{
    Application::EnableVisualStyles();
    Application::SetCompatibleTextRenderingDefault(false);

    ProyectMusic::Music form;
    Application::Run(% form);

    return 0;
}