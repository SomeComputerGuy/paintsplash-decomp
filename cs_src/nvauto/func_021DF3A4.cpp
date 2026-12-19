#include "paintsplash.h"
#include "Class_021D1D20.h"
#include "g_globals.h"

struct Stack8_021DF3A4 {
    u8 mBytes[0x4];
};

struct StackC_021DF3A4 {
    u8 mBytes[0x4];
};

struct Stack10_021DF3A4 {
    u8 mBytes[0x4];
};

static void func_021DF3A4(Class_021D1D20* arg0)
{
    PAINTSPLASH_FUNC(0x021DF3A4, void, arg0);
    gabi::Local<Stack8_021DF3A4> sp8;
    gabi::Local<StackC_021DF3A4> spC;
    gabi::Local<Stack10_021DF3A4> sp10;
    f32 temp_f0;
    s32 temp_r10;
    s32 temp_r8;
    s32 var_r12;
    u32 temp_r10_2;

    temp_f0 = g_10021EB4.get();
    gabi::store<s8>(gabi::ea(arg0) + 0x18, (s8)0);
    gabi::store<f32>(gabi::ea(spC.get()), temp_f0);
    gabi::store<f32>(gabi::ea(arg0) + 0x48, temp_f0);
    gabi::store<f32>(gabi::ea(arg0) + 0x44, temp_f0);
    gabi::store<f32>(gabi::ea(arg0) + 0x4C, temp_f0);
    gabi::store<f32>(gabi::ea(sp8.get()), temp_f0);
    var_r12 = 0;
    temp_r8 = gabi::ea(arg0) + 0x50;
    gabi::store<f32>(gabi::ea(sp10.get()), temp_f0);
    do {
        temp_r10 = var_r12 * 0xC;
        temp_r10_2 = (u32)(temp_r10 + temp_r8);
        gabi::store<s32>(temp_r10 + temp_r8, (s32)gabi::load<f32>(gabi::ea(sp8.get())));
        var_r12 += 1;
        gabi::store<f32>(temp_r10_2 + 4, gabi::load<f32>(gabi::ea(spC.get())));
        gabi::store<f32>(temp_r10_2 + 8, gabi::load<f32>(gabi::ea(sp10.get())));
    } while (var_r12 != 4);
    gabi::store<s32>(gabi::ea(arg0) + 0x80, 0);
}

VERIFY(0x021DF3A4, func_021DF3A4);
