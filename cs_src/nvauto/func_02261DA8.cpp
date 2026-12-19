#include "paintsplash.h"
#include "Class_02261DA8.h"

static void func_02261DA8(Class_02261DA8* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02261DA8, void, arg0, farg0);
    arg0->field_0x354 = farg0;
}

VERIFY(0x02261DA8, func_02261DA8);
