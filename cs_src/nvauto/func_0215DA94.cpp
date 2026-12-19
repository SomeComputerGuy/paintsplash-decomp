#include "paintsplash.h"
#include "Class_0215CF28.h"
#include "g_globals.h"

struct Frame_0215DA94 {
    u8 sp8[0x4];
    u8 spC[0x10];
};

static void func_0215DA94(Class_0215CF28* arg0)
{
    PAINTSPLASH_FUNC(0x0215DA94, void, arg0);
    gabi::Local<Frame_0215DA94> frame;
    f32 temp_f30;
    f32 temp_f31;
    s32 temp_ret;
    s32 var_r29;
    u32 temp_r28;
    u32 temp_r3;
    u32 temp_r3_2;
    u32 var_r30;
    u32 temp_retR4;

    temp_f30 = g_1001B768.get(); var_r30 = (u32)(gabi::ea(arg0) + 0x218); temp_f31 = g_1001B76C.get(); var_r29 = 0xC;
    gabi::store<f32>(gabi::ea(arg0) + 0x9F8, temp_f30);
    do {
        gabi::store<s32>(var_r30 + 0x60, 0);
        var_r30 += 0x60;
        gabi::store<s32>(var_r30 + 4, 0); temp_r28 = var_r30 + 0x20;
        gabi::call<void>(0x0214F15C, gabi::load<s32>(arg0->field_0x1E8.get() + 0x98), (s32)gabi::ea(frame.get()->sp8), gabi::ea(arg0) + 0x6F8, 1, temp_f30, temp_f30, temp_f30, temp_f31);
        gabi::store<s32>(var_r30 + 0x20, gabi::load<s32>(gabi::ea(frame.get()->sp8))); gabi::store<s32>(var_r30 + 0x24, gabi::load<s32>(gabi::ea(frame.get()->spC)));
        gabi::call<void>(0x02414A40, (s32)temp_r28);
        temp_r3 = (u32)gabi::call<s32>(0x02135090, (s32)gabi::cpu->r[3]);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0xE4), temp_r3, 0x30);
        gabi::call<void>(0x02414A40, (s32)temp_r28);
        temp_ret = gabi::call<s32>(0x02135090, (s32)gabi::cpu->r[3]); temp_retR4 = gabi::cpu->r[4];
        temp_r3_2 = (u32)temp_ret;
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 4) + 0x7C), temp_r3_2, temp_retR4);
        var_r29 -= 1;
    } while (var_r29 != 0);
}

VERIFY(0x0215DA94, func_0215DA94);
