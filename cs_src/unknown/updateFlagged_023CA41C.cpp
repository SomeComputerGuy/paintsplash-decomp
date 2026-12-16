#include "paintsplash.h"

struct FlagObject023CA41C {
    be<u32> mField0x0;
};

static void updateFlagged_023CA41C(FlagObject023CA41C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x023CA41C, void, self, flags);
    if (self == nullptr) {
        return;
    }
    gabi::call<void>(0x023CA6C8, self->mField0x0.get(), 3u);
    if ((flags & 1) == 0) {
        return;
    }
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x023CA41C, updateFlagged_023CA41C);
