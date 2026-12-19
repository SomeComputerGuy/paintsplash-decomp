#include "paintsplash.h"
#include "Class_025319E0.h"

struct Stack8_022D90C8 {
    u8 mBytes[0x4];
};

struct StackC_022D90C8 {
    u8 mBytes[0xC];
};

static void func_022D90C8(Class_025319E0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022D90C8, void, arg0, arg1);
    gabi::Local<Stack8_022D90C8> sp8;
    gabi::Local<StackC_022D90C8> spC;
    s32 var_r31;
    s32 var_r3;

    var_r3 = gabi::load<s32>(arg1 + 0xA28);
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

VERIFY(0x022D90C8, func_022D90C8);
