#include "paintsplash.h"

struct LinkedObject020161C8 {
    u8 _pad0x1C[0x1C];
    gptr<LinkedObject020161C8> mField0x1C;
    u8 _pad0x20[4];
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(LinkedObject020161C8, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(LinkedObject020161C8, mField0x24, 0x24);

static LinkedObject020161C8* getEmbeddedOrLinked_020161C8(LinkedObject020161C8* self)
{
    PAINTSPLASH_FUNC(0x020161C8, LinkedObject020161C8*, self);
    if (self->mField0x24 < 0x10u) {
        return gabi::at<LinkedObject020161C8>(gabi::ea(self) + 0xCu);
    }
    return self->mField0x1C;
}

VERIFY(0x020161C8, getEmbeddedOrLinked_020161C8);
