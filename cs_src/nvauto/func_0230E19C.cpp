#include "paintsplash.h"
#include "Class_10036394.h"

static void func_0230E19C(Class_10036394* arg0)
{
    PAINTSPLASH_FUNC(0x0230E19C, void, arg0);
    if (gabi::call<s32>(0x02301ED0, gabi::call<s32>(0x02306A78, gabi::ea(arg0)), 0xD, 0) != 0) {
        arg0->mIndex0xC = 0xA;
        return;
    }
    gabi::call<s32>(0x02306A68, gabi::ea(arg0), 0xB);
}

VERIFY(0x0230E19C, func_0230E19C);
