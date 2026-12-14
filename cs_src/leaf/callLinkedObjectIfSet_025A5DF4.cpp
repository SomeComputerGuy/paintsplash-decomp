#include "paintsplash.h"

struct Object025A5DF4 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Object025A5DF4, mField0x4, 0x4);

static void callLinkedObjectIfSet_025A5DF4(Object025A5DF4* self)
{
    PAINTSPLASH_FUNC(0x025A5DF4, void, self);
    u32 linked = self->mField0x4;
    if (linked == 0) return;
    gabi::call<void>(0x025C0950, linked, self);
}

VERIFY(0x025A5DF4, callLinkedObjectIfSet_025A5DF4);
