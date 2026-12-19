#include "paintsplash.h"
#include "Class_022633C4.h"

static void func_022633C4(Class_022633C4* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x022633C4, void, arg0, farg0);
    arg0->field_0x300 = farg0;
}

VERIFY(0x022633C4, func_022633C4);
