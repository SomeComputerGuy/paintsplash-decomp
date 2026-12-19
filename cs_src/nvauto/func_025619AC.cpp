#include "paintsplash.h"
#include "Class_025619AC.h"
#include "g_globals.h"

static void func_025619AC(Class_025619AC* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025619AC, void, arg0, arg1);
    f32 temp_f0;
    f32 temp_f11;
    f32 temp_f12;
    u32 temp_r6;
    u32 temp_r7;
    s32 callRet0;

    temp_r6 = arg0->field_0x4.get();
    if (temp_r6 != 0u) {
        temp_r7 = gabi::load<u32>(temp_r6 + 0x70); temp_f11 = gabi::load<f32>(arg1); temp_f12 = gabi::load<f32>(arg1 + 4); temp_f0 = gabi::load<f32>(arg1 + 8);
        if (gabi::load<f32>(temp_r7 + 0x20) != temp_f11) {
            gabi::store<f32>(temp_r7 + 0x20, temp_f11);
            gabi::store<s8>(gabi::load<u32>(temp_r7 + 0x10), (s8)1);
        }
        if (gabi::load<f32>(temp_r7 + 0x24) != temp_f12) {
            gabi::store<f32>(temp_r7 + 0x24, temp_f12);
            gabi::store<s8>(gabi::load<u32>(temp_r7 + 0x10), (s8)1);
        }
        if (gabi::load<f32>(temp_r7 + 0x28) != temp_f0) {
            gabi::store<f32>(temp_r7 + 0x28, temp_f0);
            gabi::store<s8>(gabi::load<u32>(temp_r7 + 0x10), (s8)1);
        }
    }
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
}

VERIFY(0x025619AC, func_025619AC);
