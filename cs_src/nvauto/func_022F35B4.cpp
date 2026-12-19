#include "paintsplash.h"
#include "Class_022F35B4.h"
#include "g_globals.h"

struct Stack8_022F35B4 {
    u8 mBytes[0x4];
};

struct StackC_022F35B4 {
    u8 mBytes[0x8];
};

static void func_022F35B4(Class_022F35B4* arg0)
{
    PAINTSPLASH_FUNC(0x022F35B4, void, arg0);
    gabi::Local<Stack8_022F35B4> sp8;
    gabi::Local<StackC_022F35B4> spC;
    f32 temp_f0;
    s32 temp_r3_3;
    s32 temp_ret;
    u32 temp_r3;
    u32 temp_r3_2;

    temp_f0 = g_100349E0.get();
    gabi::store<s32>(gabi::ea(arg0) + 0x18, 0);
    temp_r3 = arg0->field_0xC.get();
    gabi::store<f32>(gabi::ea(arg0) + 0x1C, temp_f0);
    if ((s32)arg0->field_0x20.get() != 6) {
        arg0->field_0x20 = 0;
    }
    gabi::store<f32>(gabi::ea(arg0) + 0x24, temp_f0);
    gabi::store<s8>(gabi::ea(arg0) + 0x28, (s8)0);
    if (temp_r3 != 0u) {
        temp_ret = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x18) + 0xC4), temp_r3);
        gabi::store<s32>(gabi::ea(sp8.get()), temp_ret);
        gabi::store<u32>(gabi::ea(spC.get()), (u32)(u64)temp_ret);
        gabi::call<s32>(0x022F33E8, gabi::ea(arg0), (s32)gabi::ea(sp8.get()), 1);
        temp_r3_2 = arg0->field_0xC.get();
        gabi::call<s32>(0x022F3590, gabi::ea(arg0), gabi::call_ptr<f32>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 0x18) + 0x1C), temp_r3_2));
    }
    temp_r3_3 = (s32)arg0->field_0x0.get();
    if (temp_r3_3 != 0) {
        gabi::call<s32>(0x022F1900, temp_r3_3, 0x10034A2C);
    }
}

VERIFY(0x022F35B4, func_022F35B4);
