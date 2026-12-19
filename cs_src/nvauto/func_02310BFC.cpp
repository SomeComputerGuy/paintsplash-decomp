#include "paintsplash.h"
#include "Class_02310BFC.h"
#include "g_globals.h"

static void func_02310BFC(Class_02310BFC* arg0)
{
    PAINTSPLASH_FUNC(0x02310BFC, void, arg0);
    gabi::call<s32>(0x02306A78, gabi::ea(arg0));
    if (gabi::call<s32>(0x02301BF8) == 0) {
        gabi::call<s32>(0x02301ED0, gabi::call<s32>(0x02306A78, gabi::ea(arg0)), 4, 0);
        gabi::store<s32>(gabi::ea(arg0) + 0xC, 5);
        gabi::store<f32>(gabi::ea(arg0) + 0x10, g_1003689C.get());
    }
}

VERIFY(0x02310BFC, func_02310BFC);
