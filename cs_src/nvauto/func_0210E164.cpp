#include "paintsplash.h"

static void func_0210E164()
{
    PAINTSPLASH_FUNC(0x0210E164, void);
    f32 temp_f0;
    f32 temp_f13;

    if (gabi::load<s32>(0x100D22A0u) == 0) {
        gabi::store<s32>(0x100D22A0u, 1);
        temp_f0 = gabi::load<f32>(0x100154C4u); temp_f13 = gabi::load<f32>(0x1001395Cu);
        gabi::store<f32>(0x100D2674u, temp_f0); gabi::store<f32>(0x100D266Cu, temp_f13); gabi::store<f32>(0x100D267Cu, temp_f13); gabi::store<f32>(0x100D2678u, temp_f0); gabi::store<f32>(0x100D268Cu, temp_f13); gabi::store<f32>(0x100D2680u, temp_f0); gabi::store<f32>(0x100D2688u, temp_f0); gabi::store<f32>(0x100D2670u, temp_f0); gabi::store<f32>(0x100D2684u, temp_f0);
    }
}

VERIFY(0x0210E164, func_0210E164);
