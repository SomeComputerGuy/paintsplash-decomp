#include "paintsplash.h"
#include "Class_0212415C.h"

struct Stack8_0212415C {
    u8 mBytes[0x4];
};

struct StackC_0212415C {
    u8 mBytes[0xC];
};

struct Stack18_0212415C {
    u8 mBytes[0x4];
};

struct Stack1C_0212415C {
    u8 mBytes[0xC];
};

static void func_0212415C(Class_0212415C* arg0)
{
    PAINTSPLASH_FUNC(0x0212415C, void, arg0);
    gabi::Local<Stack8_0212415C> sp8;
    gabi::Local<StackC_0212415C> spC;
    gabi::Local<Stack18_0212415C> sp18;
    gabi::Local<Stack1C_0212415C> sp1C;
    s32 var_ctr;
    u32 var_r8;

    gabi::store<s32>(gabi::ea(sp8.get()), 0);
    gabi::store<s32>(gabi::ea(spC.get()), 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x18, gabi::load<s32>(gabi::ea(sp8.get())));
    gabi::store<s32>(gabi::ea(arg0) + 0x1C, gabi::load<s32>(gabi::ea(spC.get())));
    gabi::store<s32>(gabi::ea(sp18.get()), 0);
    gabi::store<s32>(gabi::ea(sp1C.get()), 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x28, gabi::load<s32>(gabi::ea(sp18.get())));
    gabi::store<s32>(gabi::ea(arg0) + 0x2C, gabi::load<s32>(gabi::ea(sp1C.get())));
    var_ctr = 0x1B;
    gabi::store<s32>(gabi::ea(arg0) + 0x38, 0);
    var_r8 = (u32)(gabi::ea(arg0) + 0x44);
    gabi::store<s8>(gabi::ea(arg0) + 0x44, (s8)0);
    do {
        gabi::store<s32>(var_r8 + 4, 0);
        var_r8 += 4;
        var_ctr -= 1;
    } while (var_ctr != 0);
    gabi::store<s8>(gabi::ea(arg0) + 0x40, (s8)1);
    gabi::store<s8>(gabi::ea(arg0) + 0x45, (s8)1);
}

VERIFY(0x0212415C, func_0212415C);
