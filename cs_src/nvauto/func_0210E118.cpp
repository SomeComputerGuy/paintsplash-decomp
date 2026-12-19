#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static void func_0210E118()
{
    PAINTSPLASH_FUNC(0x0210E118, void);
    f32 temp_f0;
    f32 temp_f13;

    if ((s32)g_100D229C.get() == 0) {
        gabi::store<s32>(0x100D229Cu, 1);
        temp_f0 = g_100154C4.get(); temp_f13 = g_1001395C.get();
        gabi::store<f32>(0x100D265Cu, temp_f0); gabi::store<f32>(0x100D2654u, temp_f13); gabi::store<f32>(0x100D2660u, temp_f0); gabi::store<f32>(0x100D2664u, temp_f13); gabi::store<f32>(0x100D2668u, temp_f0); gabi::store<f32>(0x100D2658u, temp_f0);
    }
}

VERIFY(0x0210E118, func_0210E118);
