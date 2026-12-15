#include "paintsplash.h"

struct Self02343938 {
    u8 _pad0xC[0xC];
    be<u32> mVtable0xC;
};

PAINTSPLASH_OFFSET(Self02343938, mVtable0xC, 0xC);

static void destroy02343938(Self02343938* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02343938, void, self, flags);
    if (self == nullptr) {
        return;
    }
    self->mVtable0xC = 0x100392B0;
    gabi::call<void>(0x02696DD8, self);
    if ((flags & 1) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x02343938, destroy02343938);
