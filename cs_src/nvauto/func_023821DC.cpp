#include "paintsplash.h"

static void func_023821DC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023821DC, void, arg0, arg1);
    s32 temp_r0;

    temp_r0 = gabi::load<s32>(arg0 + 0xC8);
    gabi::store<s32>(arg1 + temp_r0, 0);
    gabi::store<s32>(arg1 + temp_r0 + 4, 0);
    if (gabi::load<s32>(gabi::load<u32>(arg0 + 0xBC)) == 0) {
        gabi::store<s32>(arg0 + 0xC0, arg1);
        gabi::store<s32>(arg0 + 0xC4, arg1);
        if (gabi::load<s32>(arg0 + 0x108) != 0) {
            return;
        }
        gabi::store<s32>(arg0 + 0x108, arg1);
        return;
    }
    gabi::store<s32>(gabi::load<s32>(arg0 + 0xC4) + gabi::load<s32>(arg0 + 0xC8) + 4, arg1);
    gabi::store<s32>(arg1 + gabi::load<s32>(arg0 + 0xC8), gabi::load<s32>(gabi::load<u32>(arg0 + 0xBC)));
    gabi::store<s32>(arg0 + 0xC4, arg1);
    if (gabi::load<s32>(arg0 + 0x108) == 0) {
        gabi::store<s32>(arg0 + 0x108, arg1);
    }
}

VERIFY(0x023821DC, func_023821DC);
