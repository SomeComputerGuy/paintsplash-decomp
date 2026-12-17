#include "paintsplash.h"

struct Stack8_0261D890 {
    u8 mBytes[0x100];
};

static void func_0261D890(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0261D890, void, arg0, arg1);
    gabi::Local<Stack8_0261D890> sp8;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;

    temp_r3 = gabi::call<s32>(0x02203570, gabi::load<s32>(arg1));
    temp_r3_2 = gabi::call<s32>(0x022035BC, temp_r3);
    gabi::call<s32>(0x022037FC, temp_r3_2);
    gabi::call<s32>(0x02747A1C, (s32)gabi::ea(sp8.get()), 0x100, 0x10090914);
    temp_r3_3 = gabi::call<s32>(0x02384C20, gabi::load<s32>(0x100B5EC8u), (s32)gabi::ea(sp8.get()), 0);
    gabi::store<s32>(arg0 + 0x10, temp_r3_2);
    gabi::store<s32>(arg0 + 4, temp_r3_3);
    gabi::store<s32>(arg0 + 0xC, temp_r3);
    gabi::store<s32>(arg0 + 8, arg1);
}

VERIFY(0x0261D890, func_0261D890);
