#include "paintsplash.h"

struct Self022BAC98 {
    u8 _pad0x7A18[0x7A18];
    be<u32> mVtable0x7A18;
};

PAINTSPLASH_OFFSET(Self022BAC98, mVtable0x7A18, 0x7A18);

static void destroy022BAC98(Self022BAC98* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x022BAC98, void, self, flags);
    if (self == nullptr) {
        return;
    }
    self->mVtable0x7A18 = 0x10030964;
    gabi::call<void>(0x022BABC0, self);
    if ((flags & 1) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x022BAC98, destroy022BAC98);
