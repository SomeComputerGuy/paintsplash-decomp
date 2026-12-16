#include "paintsplash.h"

static void func_02600CB0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02600CB0, void, arg0, arg1);
    if ((s32)gabi::load<u8>(arg0 + 0x200) != 0) {
        gabi::store<s32>(arg0 + 0x204, arg1);
        gabi::store<s32>(arg0 + 0x1FC, 0);
        gabi::store<u8>(arg0 + 0x200, 0u);
        gabi::store<s8>(arg0 + 0x201, (s8)1);
        gabi::store<f32>(arg0 + 0x208, gabi::load<f32>(0x1008CF44u));
        gabi::store<s8>(arg0 + 0x230, (s8)1);
    }
}

VERIFY(0x02600CB0, func_02600CB0);
