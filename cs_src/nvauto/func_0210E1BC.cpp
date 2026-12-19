#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static void func_0210E1BC()
{
    PAINTSPLASH_FUNC(0x0210E1BC, void);
    f32 temp_f0;
    f32 temp_f13;

    if ((s32)g_100D22A4.get() == 0) {
        temp_f13 = g_100154C4.get();
        gabi::store<s32>(0x100D22A4u, 1);
        gabi::store<f32>(0x100D2690u + 8, temp_f13);
        gabi::store<f32>(0x100D2690u + 0x18, temp_f13);
        gabi::store<f32>(0x100D2690u + 0x10, temp_f13);
        gabi::store<f32>(0x100D2690u + 4, temp_f13);
        temp_f0 = g_1001395C.get();
        gabi::store<f32>(0x100D2690u + 0x1C, temp_f13);
        g_100D2690_f32 = temp_f0;
        gabi::store<f32>(0x100D2690u + 0x20, temp_f13);
        gabi::store<f32>(0x100D2690u + 0x14, temp_f0);
        gabi::store<f32>(0x100D2690u + 0x24, temp_f13);
        gabi::store<f32>(0x100D2690u + 0x28, temp_f0);
        gabi::store<f32>(0x100D2690u + 0x2C, temp_f13);
        gabi::store<f32>(0x100D2690u + 0xC, temp_f13);
    }
}

VERIFY(0x0210E1BC, func_0210E1BC);
