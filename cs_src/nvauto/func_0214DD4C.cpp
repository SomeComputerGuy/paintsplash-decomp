#include "paintsplash.h"
#include "Class_0214E5A0.h"
#include "g_globals.h"

static s32 func_0214DD4C(Class_0214E5A0* arg0)
{
    PAINTSPLASH_FUNC(0x0214DD4C, s32, arg0);
    f32 temp_f3;
    s32 temp_r3_3;
    u32 temp_r12;
    u32 temp_r3;
    u32 temp_r3_2;
    s32 callRet0;

    if ((s32)arg0->field_0x1.get() != 0) {
        if ((s32)arg0->field_0x2.get() != 0 || ((temp_r3 = arg0->field_0x2EC.get()), temp_r3 == 0u != 0)) {
            return 1;
        }
        callRet0 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x974) + 0x204), temp_r3);
        if (callRet0 == 0 || gabi::call<s32>(0x022691B4, (s32)arg0->field_0x2EC.get()) == 0) {
            return 0;
        }
        temp_r12 = arg0->field_0x2F0.get();
        gabi::store<s32>(temp_r12, gabi::load<s32>(temp_r12 + 4));
        temp_r3_2 = arg0->field_0x2EC.get();
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 0x974) + 0x10C), temp_r3_2, 0x1001A73C, 0, 0);
        gabi::call<void>(0x02159148, gabi::load<s32>(arg0->field_0x1E0.get() + 0x80), 0);
        gabi::call<void>(0x02157F28, (s32)gabi::cpu->r[3]);
        temp_r3_3 = gabi::call<s32>(0x0225C898, (s32)arg0->field_0x2EC.get());
        if (temp_r3_3 != 0) {
            gabi::store<s32>(temp_r3_3 + 0x10, 0x4B);
        }
        temp_f3 = g_1001A734.get();
        gabi::call<void>(0x0225CDF0, (s32)arg0->field_0x2EC.get(), temp_f3, g_1001A738.get(), temp_f3);
        gabi::call<void>(0x0225FC34, (s32)arg0->field_0x2EC.get());
        arg0->field_0x2 = 1u;
        return 1;
    }
    return 0;
}

VERIFY(0x0214DD4C, func_0214DD4C);
