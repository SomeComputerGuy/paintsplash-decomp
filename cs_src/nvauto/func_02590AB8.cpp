#include "paintsplash.h"
#include "Class_02590AB8.h"
#include "g_globals.h"

static void func_02590AB8(Class_02590AB8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02590AB8, void, arg0, arg1);
    f32 temp_f0;
    f32 temp_f12;
    f32 temp_f13;
    u32 temp_r12;
    u32 temp_r10;
    s32 callRet0;
    s32 callRet1;

    temp_r12 = arg0->field_0x0.get();
    if (temp_r12 != 0u) {
        callRet0 = gabi::call<s32>(0x02660FEC, gabi::load<s32>(temp_r12));
        temp_r10 = gabi::load<u32>(callRet0 + 0x8C); temp_f13 = gabi::load<f32>(arg1); temp_f12 = gabi::load<f32>(arg1 + 4); temp_f0 = gabi::load<f32>(arg1 + 8);
        if (gabi::load<f32>(temp_r10 + 0x20) != temp_f13) {
            gabi::store<f32>(temp_r10 + 0x20, temp_f13);
            gabi::store<s8>(gabi::load<u32>(temp_r10 + 0x10), (s8)1);
        }
        if (gabi::load<f32>(temp_r10 + 0x24) != temp_f12) {
            gabi::store<f32>(temp_r10 + 0x24, temp_f12);
            gabi::store<s8>(gabi::load<u32>(temp_r10 + 0x10), (s8)1);
        }
        if (gabi::load<f32>(temp_r10 + 0x28) != temp_f0) {
            gabi::store<f32>(temp_r10 + 0x28, temp_f0);
            gabi::store<s8>(gabi::load<u32>(temp_r10 + 0x10), (s8)1);
        }
    }
    callRet1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet1 + 0x14, 1);
}

VERIFY(0x02590AB8, func_02590AB8);
