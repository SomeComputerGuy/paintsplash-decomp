#include "paintsplash.h"
#include "Class_0259DC7C.h"

static void func_0259DC7C(Class_0259DC7C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0259DC7C, void, arg0, arg1);
    arg0->field_0x28 = (s32)(arg1);
}

VERIFY(0x0259DC7C, func_0259DC7C);
