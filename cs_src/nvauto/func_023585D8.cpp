#include "paintsplash.h"
#include "Class_02358560.h"

static void func_023585D8(Class_02358560* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023585D8, void, arg0, arg1);
    arg0->field_0xC = (s32)(arg1);
}

VERIFY(0x023585D8, func_023585D8);
