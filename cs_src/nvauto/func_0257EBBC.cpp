#include "paintsplash.h"
#include "Class_0257EBBC.h"
#include "g_globals.h"

struct Stack8_0257EBBC {
    u8 mBytes[0x4];
};

struct StackC_0257EBBC {
    u8 mBytes[0xC];
};

static void func_0257EBBC(Class_0257EBBC* arg0)
{
    PAINTSPLASH_FUNC(0x0257EBBC, void, arg0);
    gabi::Local<Stack8_0257EBBC> sp8;
    gabi::Local<StackC_0257EBBC> spC;
    s32 var_r31;
    s32 var_r3;

    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    var_r3 = gabi::call<s32>(0x02320708, gabi::call<s32>(0x02323844, (s32)g_100B5EF0.get()));
    if (var_r3 != 0) {
        var_r3 = gabi::call<s32>(0x022692E4, var_r3);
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

VERIFY(0x0257EBBC, func_0257EBBC);
