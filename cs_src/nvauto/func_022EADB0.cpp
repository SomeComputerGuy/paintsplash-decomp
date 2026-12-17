#include "paintsplash.h"

static void func_022EADB0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022EADB0, void, arg0, arg1);
    u32 temp_r0;
    u32 temp_r0_2;
    s32 temp_r10;

    temp_r10 = gabi::load<s32>(arg0 + 0x510);
    gabi::store<s8>(arg0 + 0xC24, (s8)arg1);
    if (temp_r10 == 3 || temp_r10 == 7) {
        temp_r0 = gabi::load<u32>(gabi::load<u32>(arg0 + 0x974) + 0x124);
        if (arg1 != 0) {
            gabi::call_ptr<void>(temp_r0, arg0, 1);
            return;
        }
        gabi::call_ptr<void>(temp_r0, arg0, 0);
        return;
    }
    temp_r0_2 = gabi::load<u32>(gabi::load<u32>(arg0 + 0x974) + 0x124);
    if (arg1 != 0) {
        gabi::call_ptr<void>(temp_r0_2, arg0, 0);
        return;
    }
    gabi::call_ptr<void>(temp_r0_2, arg0, 1);
}

VERIFY(0x022EADB0, func_022EADB0);
