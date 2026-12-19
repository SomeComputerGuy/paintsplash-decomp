#include "paintsplash.h"
#include "g_globals.h"

struct ApplyOffsetWhenActive02264EF8 {
    be<u32> mField0x0;
};

static void applyOffsetWhenActive2_02264EF8(ApplyOffsetWhenActive02264EF8* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02264EF8, void, self, argument);
    f32 scaled;
    if (gabi::call<u32>(0x0225C55Cu, self) == 0) {
        f32 base = gabi::call<f32>(0x0225C4FCu, self);
        scaled = gabi::fadds_ppc(base, g_1002A740.get());
    } else {
        f32 base = gabi::call<f32>(0x0225C4FCu, self);
        scaled = gabi::fadds_ppc(base, g_1002A73C.get());
    }
    gabi::call<void>(0x022634A0u, self, argument, scaled);
}

VERIFY(0x02264EF8, applyOffsetWhenActive2_02264EF8);
