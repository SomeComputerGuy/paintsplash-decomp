#include "paintsplash.h"
#include "Class_1003F37C.h"
#include "g_globals.h"

static void func_023AD25C(Class_1003F37C* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x023AD25C, void, arg0, arg1, arg2);
    f32 temp_f0;
    f32 temp_f13;

    if (arg1 != 4) {
        if ((s32)g_100D2970.get() == 0) {
            gabi::store<s8>(0x100D2976u, (s8)0); gabi::store<s32>(0x100D2970u, 1);
            temp_f0 = g_1003F1A0.get(); temp_f13 = g_1003F26C.get();
            gabi::store<f32>(0x100D2984u, temp_f0); gabi::store<f32>(0x100D2990u, temp_f0); gabi::store<s8>(0x100D2977u, (s8)0); gabi::store<s8>(0x100D297Bu, (s8)0); gabi::store<s8>(0x100D2974u, (s8)0);
            gabi::store<f32>(0x100D2988u, g_1003F270.get());
            gabi::store<s8>(0x100D2975u, (s8)0);
            gabi::store<f32>(0x100D297Cu, g_1003F268.get());
            gabi::store<f32>(0x100D2980u, temp_f13); gabi::store<f32>(0x100D298Cu, temp_f13); gabi::store<s8>(0x100D297Au, (s8)0); gabi::store<u8>(0x100D2978u, 0u); gabi::store<s8>(0x100D2979u, (s8)0);
            gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0x24.get() + 0x12C), gabi::ea(arg0), arg1, gabi::load<s32>(arg2), 0x10040000);
            gabi::call<void>(0x023ACF68, gabi::ea(arg0), arg1, gabi::load<s32>(arg2), arg2, 1);
            return;
        }
        if ((s32)g_100D2978.get() == 0) {
            gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0x24.get() + 0x12C), gabi::ea(arg0), arg1, gabi::load<s32>(arg2));
            gabi::call<void>(0x023ACF68, gabi::ea(arg0), arg1, gabi::load<s32>(arg2), arg2, 1);
        }
    }
}

VERIFY(0x023AD25C, func_023AD25C);
