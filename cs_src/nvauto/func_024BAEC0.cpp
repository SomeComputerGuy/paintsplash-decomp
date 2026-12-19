#include "paintsplash.h"
#include "g_globals.h"

static void func_024BAEC0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x024BAEC0, void, arg0, arg1);
    s32 temp_r31;

    if ((gabi::load<s32>(arg1) | gabi::load<s32>(arg1 + 4)) == 0 || gabi::call<s32>(0x02414A40, arg1) == 0) {
        gabi::call<s32>(0x0211E278, arg0, 0x1005A0B8);
        return;
    }
    temp_r31 = gabi::call<s32>(0x02134D2C, gabi::call<s32>(0x02414A40, arg1));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    gabi::call<s32>(0x0211E278, arg0, temp_r31 + 0x1EC);
}

VERIFY(0x024BAEC0, func_024BAEC0);
