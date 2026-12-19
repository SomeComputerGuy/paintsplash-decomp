#include "paintsplash.h"
#include "Class_022AD438.h"
#include "g_globals.h"

struct Stack8_022AD438 {
    u8 mBytes[0x4];
};

struct StackC_022AD438 {
    u8 mBytes[0x4];
};

static void func_022AD438(Class_022AD438* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022AD438, void, arg0, arg1);
    gabi::Local<Stack8_022AD438> sp8;
    gabi::Local<StackC_022AD438> spC;
    f32 temp_f2;
    s32 temp_r3;
    s32 var_r3;

    gabi::store<s32>(gabi::ea(spC.get()), 0);
    gabi::store<f32>(gabi::ea(sp8.get()), g_1002DA48.get());
    var_r3 = gabi::call<s32>(0x022DDE64, arg1);
    if (var_r3 != 0) {
        temp_f2 = g_100B4D68.get();
        var_r3 = gabi::call<s32>(0x022AACC8, arg1, (s32)gabi::ea(sp8.get()), temp_f2, temp_f2);
    }
    temp_r3 = (s32)arg0->field_0x40.get();
    gabi::store<u8>(gabi::ea(arg0) + 0xC, (u8)var_r3);
    if (var_r3 == 0) {
        gabi::call<s32>(0x022AA2B4, temp_r3, arg1, (s32)arg0->field_0x14.get(), var_r3, arg0->field_0x10.get());
        return;
    }
    gabi::store<s32>(gabi::ea(arg0) + 0x14, gabi::load<s32>(gabi::ea(spC.get())));
    gabi::store<f32>(gabi::ea(arg0) + 0x10, gabi::load<f32>(gabi::ea(sp8.get())));
    gabi::call<s32>(0x022AA2B4, temp_r3, arg1, gabi::load<s32>(gabi::ea(spC.get())), (s32)arg0->field_0xC.get(), gabi::load<f32>(gabi::ea(sp8.get())));
}

VERIFY(0x022AD438, func_022AD438);
