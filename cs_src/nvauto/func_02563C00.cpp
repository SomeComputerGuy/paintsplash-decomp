#include "paintsplash.h"
#include "g_globals.h"

struct Stack8_02563C00 {
    u8 mBytes[0x14];
};

static void func_02563C00(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02563C00, void, arg0, arg1, arg2, arg3);
    gabi::Local<Stack8_02563C00> sp8;
    s32 temp_r3;

    gabi::call<s32>(0x022DEE38, (s32)gabi::ea(sp8.get()), (s32)g_100B5F04.get(), arg3 != 0);
    temp_r3 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(sp8.get()));
    if (arg2 == 0) {
        gabi::call<s32>(0x022DE7D4, temp_r3, arg0, arg1);
        gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
        return;
    }
    gabi::call<s32>(0x022E15E4, arg0, arg1, 0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x02563C00, func_02563C00);
