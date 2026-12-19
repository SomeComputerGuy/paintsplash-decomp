#include "paintsplash.h"
#include "Class_021618A8.h"

static void func_021618A8(Class_021618A8* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x021618A8, void, arg0, farg0);
    arg0->field_0x57D8 = farg0;
}

VERIFY(0x021618A8, func_021618A8);
