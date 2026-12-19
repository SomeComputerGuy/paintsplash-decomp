#include "paintsplash.h"
#include "g_globals.h"

static void func_022351A8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022351A8, void, arg0, arg1);
    s32 temp_r30;
    s32 temp_r31;
    s32 temp_r4;

    temp_r31 = arg0 + 4;
    temp_r30 = arg1 * 4;
    temp_r4 = gabi::load<s32>(temp_r31 + temp_r30);
    if (temp_r4 != 0) {
        gabi::call<s32>(0x025E090C, (s32)g_100B5EC4.get(), temp_r4);
        gabi::store<s32>(temp_r31 + temp_r30, 0);
    }
}

VERIFY(0x022351A8, func_022351A8);
