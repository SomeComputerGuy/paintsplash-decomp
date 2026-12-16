#include "paintsplash.h"

static void func_022302F0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022302F0, void, arg0);
    s32 temp_r31;

    if ((s32)gabi::load<u8>(arg0 + 0x2F0) != 0) {
        temp_r31 = gabi::load<s32>(arg0 + 0x2EC);
        gabi::store<u8>(arg0 + 0x2F0, 0u);
        gabi::call<s32>(0x0223283C, temp_r31);
        gabi::call<s32>(0x0223283C, temp_r31 + 0xE8);
    }
}

VERIFY(0x022302F0, func_022302F0);
