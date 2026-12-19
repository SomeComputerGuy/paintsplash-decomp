#include "paintsplash.h"
#include "Class_021215D0.h"

static void func_021215D0(Class_021215D0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021215D0, void, arg0, arg1);
    if (gabi::ea(arg0) != 0) {
        gabi::store<s32>(gabi::ea(arg0) + 4, 0x1001674C);
        gabi::store<s32>(gabi::ea(arg0) + 0xC, 0x1001678C);
        gabi::call<s32>(0x021215C0, gabi::ea(arg0));
        gabi::call<s32>(0x021388DC, gabi::ea(arg0) + 0x28, 2);
        gabi::call<s32>(0x021226B4, gabi::ea(arg0), 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x021215D0, func_021215D0);
