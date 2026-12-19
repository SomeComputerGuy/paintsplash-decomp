#include "paintsplash.h"
#include "Class_026F8158.h"

static void func_026F8CDC(Class_026F8158* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x026F8CDC, void, arg0, farg0);
    arg0->field_0x110 = farg0;
}

VERIFY(0x026F8CDC, func_026F8CDC);
