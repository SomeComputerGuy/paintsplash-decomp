#include "paintsplash.h"
#include "g_globals.h"

static void func_024C4490(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x024C4490, void, arg0, arg1);
    s32 temp_r30;

    temp_r30 = gabi::call<s32>(0x021885FC, (s32)g_100B5F44.get());
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    if (temp_r30 > 0) {
        gabi::call<s32>(0x0211E278, arg0, gabi::load<s32>(gabi::load<u32>(gabi::call<s32>(0x02188620, (s32)g_100B5F44.get(), temp_r30 - arg1 - 1) + 0x34)));
        return;
    }
    gabi::call<s32>(0x0211E278, arg0, 0x1005B9C4);
}

VERIFY(0x024C4490, func_024C4490);
