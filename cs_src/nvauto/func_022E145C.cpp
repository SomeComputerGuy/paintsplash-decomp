#include "paintsplash.h"
#include "g_globals.h"

struct Stack8_022E145C {
    u8 mBytes[0x10];
};

static void func_022E145C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022E145C, void, arg0, arg1);
    gabi::Local<Stack8_022E145C> sp8;
    s32 temp_r3;
    s32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r3_4;

    gabi::call<s32>(0x022DEE38, (s32)gabi::ea(sp8.get()), (s32)g_100B5F04.get(), arg1);
    temp_r3 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(sp8.get()));
    temp_r3_2 = gabi::call<s32>(0x022DE568, temp_r3, 0x100337AC);
    temp_r3_3 = gabi::load<u32>(gabi::call<s32>(0x02414A40, temp_r3_2));
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_3) + 0x84), temp_r3_3, 0, arg1);
    temp_r3_4 = gabi::load<u32>(gabi::call<s32>(0x02414A40, temp_r3_2));
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_4) + 0x84), temp_r3_4, 1, arg0);
    gabi::call<s32>(0x022DE6C8, temp_r3, 0);
}

VERIFY(0x022E145C, func_022E145C);
