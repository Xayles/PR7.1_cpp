#include "MyForm.h"
#include <time.h>

using namespace System;
using namespace System::Windows::Forms;

[STAThreadAttribute]
int main()
{
    Application::EnableVisualStyles();
    Application::SetCompatibleTextRenderingDefault(false);
    PR7_1_cpp::MyForm form;
    Application::Run(% form);
    return 0;
}