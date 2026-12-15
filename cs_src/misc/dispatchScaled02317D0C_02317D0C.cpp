#include "paintsplash.h"

static void dispatchScaled02317D0C_02317D0C(u8* self, u32 argument, s32 mode)
{
    PAINTSPLASH_FUNC(0x02317D0C, void, self, argument, mode);
    u32 count;
    if (mode < 0) {
        count = 0xFFFFFFFFu;
    } else {
        f32 scaled = (f32)mode;
        f32 adjusted = gabi::fadds_ppc(scaled, gabi::load<f32>(0x10036F60u));
        f32 ratio = gabi::fdivs_ppc(adjusted, gabi::load<f32>(0x10036F64u));
        count = (u32)gabi::ftoi((f64)ratio);
    }
    gabi::call<void>(0x0224BA28, self + 0xD38, self, argument, count);
}

VERIFY(0x02317D0C, dispatchScaled02317D0C_02317D0C);
