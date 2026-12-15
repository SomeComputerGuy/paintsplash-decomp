#include "paintsplash.h"

struct PairObj022732FC {
    u8 _pad0x10[0x10];
    be<f32> mField0x10;
    be<f32> mField0x14;
};

PAINTSPLASH_OFFSET(PairObj022732FC, mField0x10, 0x10);
PAINTSPLASH_OFFSET(PairObj022732FC, mField0x14, 0x14);

static void updatePairAndCall_022732FC(PairObj022732FC* self, f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x022732FC, void, self, first, second);
    f32 doubled = gabi::fadds_ppc(first, first);
    if (self->mField0x14 == doubled) {
        if (self->mField0x10 == second) {
            return;
        }
    }
    self->mField0x10 = second; self->mField0x14 = doubled; gabi::call<void>(0x02286C60, self, second, doubled);
}

VERIFY(0x022732FC, updatePairAndCall_022732FC);
