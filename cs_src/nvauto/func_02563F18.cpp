#include "paintsplash.h"
#include "g_globals.h"

struct Stack8_02563F18 {
    u8 mBytes[0x10];
};

static void func_02563F18(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02563F18, void, arg0, arg1);
    gabi::Local<Stack8_02563F18> sp8;
    s32 temp_r3;
    s32 var_r4;

    gabi::call<s32>(0x022DEE38, (s32)gabi::ea(sp8.get()), (s32)g_100B5F04.get(), 0);
    temp_r3 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(sp8.get()));
    var_r4 = 0;
    if (arg0 != 0) {
        var_r4 = arg1;
    }
    gabi::call<s32>(0x022DE978, temp_r3, var_r4);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x02563F18, func_02563F18);
