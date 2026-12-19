#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static void func_0210E164()
{
    PAINTSPLASH_FUNC(0x0210E164, void);
    f32 temp_f0;
    f32 temp_f13;

    if ((s32)g_100D22A0.get() == 0) {
        gabi::store<s32>(0x100D22A0u, 1);
        temp_f0 = g_100154C4.get(); temp_f13 = g_1001395C.get();
        gabi::store<f32>(0x100D2674u, temp_f0); gabi::store<f32>(0x100D266Cu, temp_f13); gabi::store<f32>(0x100D267Cu, temp_f13); gabi::store<f32>(0x100D2678u, temp_f0); gabi::store<f32>(0x100D268Cu, temp_f13); gabi::store<f32>(0x100D2680u, temp_f0); gabi::store<f32>(0x100D2688u, temp_f0); gabi::store<f32>(0x100D2670u, temp_f0); gabi::store<f32>(0x100D2684u, temp_f0);
    }
}

VERIFY(0x0210E164, func_0210E164);
