#include "paintsplash.h"

struct InvalidateTarget02403438 {
    u8 _pad0x0[0x20];
    be<u32> mField0x20;
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(InvalidateTarget02403438, mField0x20, 0x20);
PAINTSPLASH_OFFSET(InvalidateTarget02403438, mField0x24, 0x24);

static void invalidateTarget_02403438(InvalidateTarget02403438* self)
{
    PAINTSPLASH_FUNC(0x02403438, void, self);
    InvalidateTarget02403438* target = gabi::call<InvalidateTarget02403438*>(0x02403398, self);
    gabi::call<void>(0xC0004F70u, 0x12u, target->mField0x24.get(), target->mField0x20.get());
}

VERIFY(0x02403438, invalidateTarget_02403438);
