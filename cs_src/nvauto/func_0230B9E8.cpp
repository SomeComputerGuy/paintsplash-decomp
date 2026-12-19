#include "paintsplash.h"
#include "Class_0230B9E8.h"

static void func_0230B9E8(Class_0230B9E8* arg0)
{
    PAINTSPLASH_FUNC(0x0230B9E8, void, arg0);
    if (gabi::load<s32>(gabi::call<s32>(0x02306A78, gabi::ea(arg0)) + 0x8918) == 5) {
        gabi::call<s32>(0x0230C8D0, gabi::call<s32>(0x02306AC4, gabi::ea(arg0)), 0x100361AC);
        arg0->field_0xC = 0;
        gabi::call<s32>(0x022FC560, gabi::call<s32>(0x02306A78, gabi::ea(arg0)));
        return;
    }
    arg0->field_0xC = 2;
    gabi::call<s32>(0x022FC560, gabi::call<s32>(0x02306A78, gabi::ea(arg0)));
}

VERIFY(0x0230B9E8, func_0230B9E8);
