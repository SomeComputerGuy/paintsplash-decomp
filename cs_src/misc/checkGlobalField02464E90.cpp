#include "paintsplash.h"

struct Inner02464E90 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

struct Self02464E90 {
    gptr<Inner02464E90> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Inner02464E90, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Self02464E90, mField0x4, 0x4);

struct Flagged02464E90 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Flagged02464E90, mField0x14, 0x14);

static void checkGlobalField_02464E90(Self02464E90* self)
{
    PAINTSPLASH_FUNC(0x02464E90, void, self);
    Inner02464E90* inner = self->mField0x0;
    if (inner != nullptr && inner->mField0x8 == self->mField0x4) {
        gabi::call<void>(0x02230094, gabi::load<u32>(0x100B5F28u), inner);
    }
    Flagged02464E90* flagged = gabi::call<Flagged02464E90*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    flagged->mField0x14 = 1;
}

VERIFY(0x02464E90, checkGlobalField_02464E90);
