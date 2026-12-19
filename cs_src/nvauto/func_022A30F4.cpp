#include "paintsplash.h"
#include "Class_022A30F4.h"

static void func_022A30F4(Class_022A30F4* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x022A30F4, void, arg0, farg0);
    arg0->field_0x8 = farg0;
}

VERIFY(0x022A30F4, func_022A30F4);
