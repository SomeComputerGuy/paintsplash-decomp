#include "paintsplash.h"
#include "g_globals.h"

struct Stack8_02553C64 {
    u8 mBytes[0x10];
};

static void func_02553C64(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02553C64, void, arg0, arg1);
    gabi::Local<Stack8_02553C64> sp8;
    s32 temp_r31;
    s32 var_r4;

    gabi::call<s32>(0x022CB818, (s32)gabi::ea(sp8.get()), (s32)g_100B5EF8.get(), gabi::call<s32>(0x0211E564, arg1));
    if (gabi::call<s32>(0x02414A40, (s32)gabi::ea(sp8.get())) == 0) {
        gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
        gabi::call<s32>(0x0211E278, arg0, 0);
        return;
    }
    temp_r31 = gabi::load<s32>(gabi::call<s32>(0x02414A40, (s32)gabi::ea(sp8.get())));
    var_r4 = temp_r31;
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    if (var_r4 != 0) {
        var_r4 = temp_r31 + 0xC0;
    }
    gabi::call<s32>(0x0211E278, arg0, var_r4);
}

VERIFY(0x02553C64, func_02553C64);
