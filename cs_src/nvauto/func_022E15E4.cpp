#include "paintsplash.h"
#include "g_globals.h"

struct Stack8_022E15E4 {
    u8 mBytes[0x14];
};

static void func_022E15E4(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x022E15E4, void, arg0, arg1, arg2);
    gabi::Local<Stack8_022E15E4> sp8;
    s32 temp_r3;
    s32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r3_4;
    u32 temp_r3_5;

    gabi::call<s32>(0x022DEE38, (s32)gabi::ea(sp8.get()), (s32)g_100B5F04.get(), arg2);
    temp_r3 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(sp8.get()));
    temp_r3_2 = gabi::call<s32>(0x022DE568, temp_r3, 0x100337EC);
    temp_r3_3 = gabi::load<u32>(gabi::call<s32>(0x02414A40, temp_r3_2));
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_3) + 0x84), temp_r3_3, 0, arg2);
    temp_r3_4 = gabi::load<u32>(gabi::call<s32>(0x02414A40, temp_r3_2));
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_4) + 0x84), temp_r3_4, 1, arg0);
    temp_r3_5 = gabi::load<u32>(gabi::call<s32>(0x02414A40, temp_r3_2));
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_5) + 0x84), temp_r3_5, 2, arg1);
    gabi::call<s32>(0x022DE6C8, temp_r3, 0);
}

VERIFY(0x022E15E4, func_022E15E4);
