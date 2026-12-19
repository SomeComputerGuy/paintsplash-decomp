#include "paintsplash.h"
#include "Class_0264D7E4.h"

static void func_0264D7E4(Class_0264D7E4* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0264D7E4, void, arg0, arg1, arg2, arg3);
    arg0->field_0x5C = (s8)((s8)1);
    gabi::call<void>(0x0264D120, gabi::ea(arg0) + 0x5D, arg1);
    gabi::call<void>(0x0264D120, gabi::ea(arg0) + 0x9D, (s32)gabi::cpu->r[5]);
    gabi::call<void>(0x0264D120, gabi::ea(arg0) + 0xDD, (s32)gabi::cpu->r[6]);
}

VERIFY(0x0264D7E4, func_0264D7E4);
