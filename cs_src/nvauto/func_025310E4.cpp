#include "paintsplash.h"
#include "Class_025310E4.h"
#include "g_globals.h"

struct Stack8_025310E4 {
    u8 mBytes[0x4];
};

struct StackC_025310E4 {
    u8 mBytes[0xC];
};

static void func_025310E4(Class_025310E4* arg0)
{
    PAINTSPLASH_FUNC(0x025310E4, void, arg0);
    gabi::Local<Stack8_025310E4> sp8;
    gabi::Local<StackC_025310E4> spC;
    s32 temp_r3;
    s32 var_r28;
    s32 var_r29;
    s32 var_r31;
    s32 var_r3;

    var_r28 = 0;
    var_r29 = 4;
loop_1:
    temp_r3 = gabi::call<s32>(0x02318160, (s32)g_100B5F08.get(), var_r28);
    if (temp_r3 == 0) {
        var_r29 -= 1;
        var_r28 += 1;
        if (var_r29 != 0) {
            goto loop_1;
        }
    }
    var_r3 = temp_r3;
    if (var_r3 != 0) {
        var_r3 = gabi::call<s32>(0x022692E4, temp_r3);
    }
    var_r31 = var_r3;
    gabi::store<s32>(gabi::ea(sp8.get()), 0);
    gabi::store<s32>(gabi::ea(spC.get()), 0);
    gabi::call<s32>(0x02414A6C, (s32)gabi::ea(sp8.get()), var_r31);
    if (var_r31 != 0) {
        var_r31 = gabi::load<s32>(var_r31 + 0x14);
    }
    gabi::store<s32>(gabi::ea(arg0), gabi::load<s32>(gabi::ea(sp8.get())));
    gabi::store<s32>(gabi::ea(arg0) + 4, gabi::load<s32>(gabi::ea(spC.get())));
    gabi::store<s32>(gabi::ea(arg0) + 8, var_r31);
    gabi::store<s32>(gabi::ea(arg0) + 0xC, 0);
}

VERIFY(0x025310E4, func_025310E4);
