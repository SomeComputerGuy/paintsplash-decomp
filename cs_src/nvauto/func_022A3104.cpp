#include "paintsplash.h"
#include "Class_022A3104.h"

static void func_022A3104(Class_022A3104* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x022A3104, void, arg0, farg0);
    arg0->field_0x18 = farg0;
}

VERIFY(0x022A3104, func_022A3104);
