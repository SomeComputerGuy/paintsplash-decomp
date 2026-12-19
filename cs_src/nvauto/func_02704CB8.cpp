#include "paintsplash.h"
#include "Class_02704CB8.h"

static void func_02704CB8(Class_02704CB8* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02704CB8, void, arg0, farg0);
    arg0->field_0x4C = farg0;
}

VERIFY(0x02704CB8, func_02704CB8);
