#include "paintsplash.h"

struct ByteField0x0_0215F71C {
    be<u8> mField0x0;
};

PAINTSPLASH_OFFSET(ByteField0x0_0215F71C, mField0x0, 0x0);

static u32 isByteField0x0NonZero_0215F71C(ByteField0x0_0215F71C* self)
{
    PAINTSPLASH_FUNC(0x0215F71C, u32, self);
    return self->mField0x0 != 0;
}

VERIFY(0x0215F71C, isByteField0x0NonZero_0215F71C);
