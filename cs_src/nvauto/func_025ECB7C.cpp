#include "paintsplash.h"
#include "Class_025ECB7C.h"

static void func_025ECB7C(Class_025ECB7C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025ECB7C, void, arg0, arg1);
    arg0->field_0xB1 = (s8)((s8)arg1);
}

VERIFY(0x025ECB7C, func_025ECB7C);
