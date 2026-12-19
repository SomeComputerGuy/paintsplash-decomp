#include "paintsplash.h"
#include "g_globals.h"

struct Stack8_022E123C {
    u8 mBytes[0x10];
};

static void func_022E123C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022E123C, void, arg0);
    gabi::Local<Stack8_022E123C> sp8;
    s32 temp_r3;
    u32 temp_r3_2;

    gabi::call<s32>(0x022DEE38, (s32)gabi::ea(sp8.get()), (s32)g_100B5F04.get(), arg0);
    temp_r3 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(sp8.get()));
    temp_r3_2 = gabi::load<u32>(gabi::call<s32>(0x02414A40, gabi::call<s32>(0x022DE568, temp_r3, 0x10033754)));
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2) + 0x84), temp_r3_2, 0, arg0);
    gabi::call<s32>(0x022DE6C8, temp_r3, 0);
    gabi::call<s32>(0x022DE968, temp_r3, 0);
}

VERIFY(0x022E123C, func_022E123C);
