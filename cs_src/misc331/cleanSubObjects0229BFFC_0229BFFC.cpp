#include "paintsplash.h"

struct Sub0229BFFC {
    be<u32> mField0x0;
};

struct Self0229BFFC {
    u8 _pad0x60[0x60];
    gptr<Sub0229BFFC> mSub0x60;
    gptr<Sub0229BFFC> mSub0x64;
    gptr<Sub0229BFFC> mSub0x68;
    gptr<Sub0229BFFC> mSub0x6C;
};

PAINTSPLASH_OFFSET(Self0229BFFC, mSub0x60, 0x60);
PAINTSPLASH_OFFSET(Self0229BFFC, mSub0x64, 0x64);
PAINTSPLASH_OFFSET(Self0229BFFC, mSub0x68, 0x68);
PAINTSPLASH_OFFSET(Self0229BFFC, mSub0x6C, 0x6C);

static void cleanSubObjects0229BFFC(Self0229BFFC* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0229BFFC, void, self, flags);
    if (self == nullptr) return;
    if (gabi::ea(self) + 0x6Cu != 0 && self->mSub0x6C.get() != nullptr) gabi::call<void>(0x02387890, self->mSub0x6C.get()); if (gabi::ea(self) + 0x68u != 0 && self->mSub0x68.get() != nullptr) gabi::call<void>(0x02387890, self->mSub0x68.get()); if (gabi::ea(self) + 0x64u != 0 && self->mSub0x64.get() != nullptr) gabi::call<void>(0x02387890, self->mSub0x64.get()); if (gabi::ea(self) + 0x60u != 0 && self->mSub0x60.get() != nullptr) gabi::call<void>(0x02387890, self->mSub0x60.get());
    if ((flags & 1u) != 0) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0229BFFC, cleanSubObjects0229BFFC);
