#include "paintsplash.h"
#include "Class_023B9E28.h"
#include "g_globals.h"

static void func_023B9E28(Class_023B9E28* arg0)
{
    PAINTSPLASH_FUNC(0x023B9E28, void, arg0);
    f32 temp_f0;
    f32 temp_f13;

    arg0->field_0xAB = (s8)((s8)1);
    gabi::call<s32>(0x02380AD8, (s32)arg0->field_0x6C.get());
    if ((s32)g_100D22A4.get() == 0) {
        temp_f0 = g_1003F8E0.get();
        gabi::store<s32>(0x100D22A4u, 1);
        gabi::store<f32>(0x100D2690u + 8, temp_f0);
        gabi::store<f32>(0x100D2690u + 0x18, temp_f0);
        gabi::store<f32>(0x100D2690u + 0x10, temp_f0);
        gabi::store<f32>(0x100D2690u + 4, temp_f0);
        temp_f13 = g_1003F8E4.get();
        gabi::store<f32>(0x100D2690u + 0x1C, temp_f0);
        gabi::store<f32>(0x100D2690u, temp_f13);
        gabi::store<f32>(0x100D2690u + 0x20, temp_f0);
        gabi::store<f32>(0x100D2690u + 0x14, temp_f13);
        gabi::store<f32>(0x100D2690u + 0x24, temp_f0);
        gabi::store<f32>(0x100D2690u + 0x28, temp_f13);
        gabi::store<f32>(0x100D2690u + 0x2C, temp_f0);
        gabi::store<f32>(0x100D2690u + 0xC, temp_f0);
    }
    gabi::call<s32>(0x023809E0, (s32)arg0->field_0x6C.get(), 0x100D2690);
    gabi::call<s32>(0x0238D0B0, gabi::ea(arg0));
}

VERIFY(0x023B9E28, func_023B9E28);
