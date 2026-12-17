#include "paintsplash.h"

struct Stack8_02567CF0 {
    u8 mBytes[0x4];
};

struct StackC_02567CF0 {
    u8 mBytes[0xC];
};

static void func_02567CF0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02567CF0, void, arg0);
    gabi::Local<Stack8_02567CF0> sp8;
    gabi::Local<StackC_02567CF0> spC;
    s32 var_r31;
    s32 var_r3;

    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    var_r3 = gabi::call<s32>(0x022ED5D8, gabi::load<s32>(0x100B5F00u));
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
    gabi::store<s32>(arg0, gabi::load<s32>(gabi::ea(sp8.get())));
    gabi::store<s32>(arg0 + 4, gabi::load<s32>(gabi::ea(spC.get())));
    gabi::store<s32>(arg0 + 8, var_r31);
    gabi::store<s32>(arg0 + 0xC, 0);
}

VERIFY(0x02567CF0, func_02567CF0);
