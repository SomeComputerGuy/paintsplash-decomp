#include "paintsplash.h"

struct Stack8_02235254 {
    u8 mBytes[0x4];
};

static void func_02235254(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02235254, void, arg0, arg1, arg2, arg3);
    gabi::Local<Stack8_02235254> sp8;
    u32 temp_r10;
    u32 temp_r3;

    temp_r3 = (u32)gabi::call<s32>(0x02639EEC, arg0 + 0x24);
    gabi::store<s32>(temp_r3, arg1);
    gabi::call<s32>(0x02746684, (s32)(temp_r3 + 4), arg2);
    temp_r10 = temp_r3 + 0x28;
    gabi::store<s32>(temp_r3 + 0x24, arg3);
    if (temp_r10 != 0u) {
        gabi::store<s32>(temp_r10 + 4, 0);
        gabi::store<s32>(temp_r3 + 0x28, 0);
    }
    gabi::store<s32>(gabi::ea(sp8.get()), arg0 + 0x1C);
    gabi::call<s32>(0x026965E0, arg0 + 0x18, (s32)gabi::ea(sp8.get()), (s32)(temp_r3 + 0x28));
}

VERIFY(0x02235254, func_02235254);
