#include "paintsplash.h"

struct Holder02591588 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Holder02591588, mField0x0, 0x0);

struct Flagged02591588 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Flagged02591588, mField0x14, 0x14);

static void notifyIfPresent_02591588(Holder02591588* self)
{
    PAINTSPLASH_FUNC(0x02591588, void, self);
    if (self->mField0x0 != 0) {
        gabi::call<void>(0x0263FDB8, (u32)self->mField0x0, 1u);
    }
    gabi::at<Flagged02591588>(gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)))->mField0x14 = 1;
}
VERIFY(0x02591588, notifyIfPresent_02591588);
