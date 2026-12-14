#include "paintsplash.h"

struct ThreeFields02537388 {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
};

PAINTSPLASH_OFFSET(ThreeFields02537388, mField0x00, 0x00);
PAINTSPLASH_OFFSET(ThreeFields02537388, mField0x04, 0x04);
PAINTSPLASH_OFFSET(ThreeFields02537388, mField0x08, 0x08);
PAINTSPLASH_SIZE(ThreeFields02537388, 0x0C);

static void clearThreeFields_02537388(ThreeFields02537388* self)
{
    PAINTSPLASH_FUNC(0x02537388, void, self);
    self->mField0x00 = 0; self->mField0x04 = 0; self->mField0x08 = 0;
}

VERIFY(0x02537388, clearThreeFields_02537388);
