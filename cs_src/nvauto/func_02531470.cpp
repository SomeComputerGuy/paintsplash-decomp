#include "paintsplash.h"
#include "Class_02531470.h"
#include "g_globals.h"

struct Stack8_02531470 {
    u8 mBytes[0x4];
};

struct StackC_02531470 {
    u8 mBytes[0xC];
};

static void func_02531470(Class_02531470* arg0)
{
    PAINTSPLASH_FUNC(0x02531470, void, arg0);
    gabi::Local<Stack8_02531470> sp8;
    gabi::Local<StackC_02531470> spC;
    s32 var_r31;

    var_r31 = gabi::call<s32>(0x022692E4, gabi::call<s32>(0x022D9420, (s32)g_100B5EF4.get()));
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

VERIFY(0x02531470, func_02531470);
