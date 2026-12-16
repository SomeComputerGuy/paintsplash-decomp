#include "paintsplash.h"

static void func_02260908(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02260908, void, arg0, arg1);
    u32 temp_r4;

    temp_r4 = gabi::load<u32>(arg0 + 0x558);
    if (arg1 != 0) {
        gabi::store<u32>(arg0 + 0x55C, temp_r4);
        gabi::store<u32>(arg0 + 0x50C, temp_r4);
        gabi::store<u32>(arg0 + 0x560, temp_r4);
        gabi::store<u32>(arg0 + 0x508, temp_r4);
        gabi::store<s32>(arg0 + 0x514, gabi::load<s32>(temp_r4 + 0x20));
        gabi::store<s8>(arg0 + 0x518, (s8)1);
        gabi::store<s32>(arg0 + 0x510, gabi::load<s32>(temp_r4 + 0x20));
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r4 + 0x28) + 0x14), temp_r4, arg0);
        return;
    }
    gabi::call<s32>(0x02260694, arg0, (s32)temp_r4, 0);
}

VERIFY(0x02260908, func_02260908);
