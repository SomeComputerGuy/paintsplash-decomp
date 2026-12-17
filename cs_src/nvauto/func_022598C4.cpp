#include "paintsplash.h"

static void func_022598C4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022598C4, void, arg0, arg1);
    u32 temp_r0;
    u32 temp_r30;

    if ((gabi::load<s32>(arg0 + 8) != 0 || gabi::load<s32>(arg0 + 4) != 0) && gabi::call<s32>(0x0226445C, arg1, gabi::load<s32>(arg0 + 0x64)) != 0) {
        gabi::call<s32>(0x0226444C, arg1, gabi::load<s32>(arg0 + 0x64));
    }
    temp_r0 = gabi::load<u32>(arg0);
    if ((temp_r0 == 0 || temp_r0 == 2) && gabi::load<s32>(arg0 + 4) == 1) {
        temp_r30 = gabi::load<u32>(arg1 + 0x974);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x10) + 0x14), arg0 + 0xC);
        gabi::call_ptr<void>(gabi::load<u32>(temp_r30 + 0x10C), arg1, gabi::load<s32>(arg0 + 0xC), 0, 0);
    }
    gabi::store<s32>(arg0 + 8, 0);
    gabi::store<s32>(arg0 + 4, 0);
}

VERIFY(0x022598C4, func_022598C4);
