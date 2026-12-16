#include "paintsplash.h"

struct Self0235ACFC {
    u8 _pad0x38[0x38];
    be<u32> mVtable0x38;
};

PAINTSPLASH_OFFSET(Self0235ACFC, mVtable0x38, 0x38);

static void destroyObject0235ACFC(Self0235ACFC* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0235ACFC, void, self, flags);
    if (self == nullptr) {
        return;
    }
    gabi::call<void>(0x0235AC80, (self->mVtable0x38 = 0x1003989Cu, self));
    gabi::call<void>(0x02374584, self, 0u);
    if ((flags & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x0235ACFC, destroyObject0235ACFC);
