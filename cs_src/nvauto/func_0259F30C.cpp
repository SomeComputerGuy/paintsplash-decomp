#include "paintsplash.h"
#include "Class_0259F30C.h"

static void func_0259F30C(Class_0259F30C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0259F30C, void, arg0, arg1);
    arg0->field_0x28 = (s32)(arg1);
}

VERIFY(0x0259F30C, func_0259F30C);
