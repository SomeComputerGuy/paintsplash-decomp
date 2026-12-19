#include "paintsplash.h"
#include "g_globals.h"

static void func_0251ADFC(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0251ADFC, void, arg0, arg1, arg2);
    f32 temp_f11;
    f32 temp_f12;
    f32 temp_f13;
    s32 temp_r3;
    u32 temp_r8;
    s32 callRet0;

    temp_r3 = gabi::call<s32>(0x0251611C, arg0, arg1, 1);
    if (temp_r3 != 0) {
        temp_r8 = gabi::load<u32>(temp_r3 + 0x68); temp_f13 = gabi::load<f32>(arg2); temp_f12 = gabi::load<f32>(arg2 + 4); temp_f11 = gabi::load<f32>(arg2 + 8);
        if (gabi::load<f32>(temp_r8 + 0x20) != temp_f13) {
            gabi::store<f32>(temp_r8 + 0x20, temp_f13);
            gabi::store<s8>(gabi::load<u32>(temp_r8 + 0x10), (s8)1);
        }
        if (gabi::load<f32>(temp_r8 + 0x24) != temp_f12) {
            gabi::store<f32>(temp_r8 + 0x24, temp_f12);
            gabi::store<s8>(gabi::load<u32>(temp_r8 + 0x10), (s8)1);
        }
        if (gabi::load<f32>(temp_r8 + 0x28) != temp_f11) {
            gabi::store<f32>(temp_r8 + 0x28, temp_f11);
            gabi::store<s8>(gabi::load<u32>(temp_r8 + 0x10), (s8)1);
        }
    }
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
}

VERIFY(0x0251ADFC, func_0251ADFC);
