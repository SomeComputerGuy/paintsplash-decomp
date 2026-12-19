#include "paintsplash.h"
#include "Class_026F8158.h"

static void func_026F8CF8(Class_026F8158* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026F8CF8, void, arg0, arg1);
    arg0->field_0x11C = (s32)(arg1);
}

VERIFY(0x026F8CF8, func_026F8CF8);
