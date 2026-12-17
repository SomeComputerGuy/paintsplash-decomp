#include "paintsplash.h"

struct Stack8_0222A854 {
    u8 mBytes[0x4];
};

static void func_0222A854(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0222A854, void, arg0, arg1);
    gabi::Local<Stack8_0222A854> sp8;
    s32 temp_r12;
    s32 temp_r29;

    temp_r29 = gabi::load<s32>(arg0 + 0x18);
    gabi::store<s32>(arg0 + 0x18, temp_r29 + 1);
    gabi::store<s32>(arg1 + 0x78, arg0);
    gabi::store<s16>(arg1 + 0x86, (s16)temp_r29);
    if ((s32)gabi::load<u8>(arg0 + 0x2C) == 0) {
        gabi::call<s32>(0x0222A7CC, arg0, gabi::load<s32>(arg1 + 0x88));
    }
    gabi::store<s32>(arg0 + temp_r29 * 4 + 0x1C, arg1);
    temp_r12 = gabi::load<s32>(0x100B5F28u) + 0x30 + gabi::load<s32>(arg0 + 0xC) * 0xE8;
    gabi::store<s32>(gabi::ea(sp8.get()), temp_r12 + 0xD0);
    gabi::call<s32>(0x026965E0, temp_r12 + 0xCC, (s32)gabi::ea(sp8.get()), arg1 + 0x70);
}

VERIFY(0x0222A854, func_0222A854);
