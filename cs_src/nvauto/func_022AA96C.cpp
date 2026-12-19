#include "paintsplash.h"
#include "Class_022AA96C.h"

static void func_022AA96C(Class_022AA96C* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x022AA96C, void, arg0, farg0);
    arg0->field_0x40 = farg0;
}

VERIFY(0x022AA96C, func_022AA96C);
