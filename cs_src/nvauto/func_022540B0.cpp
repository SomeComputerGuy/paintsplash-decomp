#include "paintsplash.h"
#include "Class_022540B0.h"

static void func_022540B0(Class_022540B0* arg0, f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x022540B0, void, arg0, farg0, farg1);
    arg0->field_0x30 = farg1;
}

VERIFY(0x022540B0, func_022540B0);
