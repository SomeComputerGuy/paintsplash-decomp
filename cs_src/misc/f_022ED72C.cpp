#include "paintsplash.h"

struct Self022ED72C {
    u8 _pad0x9D[0x9D];
    be<u8> mField0x9D;
};

PAINTSPLASH_OFFSET(Self022ED72C, mField0x9D, 0x9D);

static u32 check022ED72C(Self022ED72C* self)
{
    PAINTSPLASH_FUNC(0x022ED72C, u32, self);
    if (gabi::call<s32>(0x022ED040, self) != 0) {
        return 0;
    }
    return self->mField0x9D == 0 ? 1 : 0;
}

VERIFY(0x022ED72C, check022ED72C);
