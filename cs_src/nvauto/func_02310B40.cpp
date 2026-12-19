#include "paintsplash.h"
#include "Class_02310B40.h"
#include "g_globals.h"

static void func_02310B40(Class_02310B40* arg0)
{
    PAINTSPLASH_FUNC(0x02310B40, void, arg0);
    gabi::call<s32>(0x02306A78, gabi::ea(arg0));
    if (gabi::call<s32>(0x02301BF8) == 0) {
        gabi::call<s32>(0x02301ED0, gabi::call<s32>(0x02306A78, gabi::ea(arg0)), 3, 0);
        gabi::store<s32>(gabi::ea(arg0) + 0xC, 3);
        gabi::store<f32>(gabi::ea(arg0) + 0x10, g_1003689C.get());
    }
}

VERIFY(0x02310B40, func_02310B40);
