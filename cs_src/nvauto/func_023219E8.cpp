#include "paintsplash.h"
#include "Class_023219E8.h"

static void func_023219E8(Class_023219E8* arg0)
{
    PAINTSPLASH_FUNC(0x023219E8, void, arg0);
    gabi::call<s32>(0x0231B148, gabi::ea(arg0), 0);
    arg0->field_0xCC5 = (s8)((s8)1);
}

VERIFY(0x023219E8, func_023219E8);
