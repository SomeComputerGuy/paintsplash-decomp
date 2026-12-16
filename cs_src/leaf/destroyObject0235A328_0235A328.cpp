#include "paintsplash.h"

struct Self0235A328 {
    u8 _pad0x38[0x38];
    be<u32> mVtable0x38;
};

PAINTSPLASH_OFFSET(Self0235A328, mVtable0x38, 0x38);

static void destroyObject0235A328(Self0235A328* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0235A328, void, self, flags);
    if (self == nullptr) {
        return;
    }
    gabi::call<void>(0x0235A2A8, (self->mVtable0x38 = 0x1003977Cu, self));
    gabi::call<void>(0x02374584, self, 0u);
    if ((flags & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x0235A328, destroyObject0235A328);
