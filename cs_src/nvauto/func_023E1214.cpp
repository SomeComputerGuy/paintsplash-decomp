#include "paintsplash.h"

struct Stack8_023E1214 {
    u8 mBytes[0x1C];
};

static void func_023E1214(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023E1214, void, arg0);
    gabi::Local<Stack8_023E1214> sp8;
    u32 temp_r31;
    u32 temp_r3;
    u32 temp_r3_2;

    temp_r3 = (u32)gabi::call<s32>(0x023DA52C, (s32)gabi::ea(sp8.get()));
    gabi::store<s32>(0x48B414 + arg0, gabi::load<s32>(temp_r3));
    temp_r31 = (u32)(arg0 + 0x48B414);
    gabi::store<s32>(temp_r31 + 4, gabi::load<s32>(temp_r3 + 4));
    gabi::store<s32>(temp_r31 + 8, gabi::load<s32>(temp_r3 + 8));
    gabi::store<s32>(temp_r31 + 0xC, gabi::load<s32>(temp_r3 + 0xC));
    gabi::store<s32>(temp_r31 + 0x10, gabi::load<s32>(temp_r3 + 0x10));
    gabi::store<s32>(temp_r31 + 0x14, gabi::load<s32>(temp_r3 + 0x14));
    temp_r3_2 = (u32)gabi::call<s32>(0x023DA52C, (s32)gabi::ea(sp8.get()));
    gabi::store<s32>(temp_r31 + 0x18, gabi::load<s32>(temp_r3_2));
    gabi::store<s32>(temp_r31 + 0x1C, gabi::load<s32>(temp_r3_2 + 4));
    gabi::store<s32>(temp_r31 + 0x20, gabi::load<s32>(temp_r3_2 + 8));
    gabi::store<s32>(temp_r31 + 0x24, gabi::load<s32>(temp_r3_2 + 0xC));
    gabi::store<s32>(temp_r31 + 0x28, gabi::load<s32>(temp_r3_2 + 0x10));
    gabi::store<s32>(temp_r31 + 0x2C, gabi::load<s32>(temp_r3_2 + 0x14));
}

VERIFY(0x023E1214, func_023E1214);
