#include "paintsplash.h"

struct LinkedObject020118FC {
    u8 _pad0x1C[0x1C];
    gptr<LinkedObject020118FC> mField0x1C;
    u8 _pad0x20[4];
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(LinkedObject020118FC, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(LinkedObject020118FC, mField0x24, 0x24);

static LinkedObject020118FC* getEmbeddedOrLinked_020118FC(LinkedObject020118FC* self)
{
    PAINTSPLASH_FUNC(0x020118FC, LinkedObject020118FC*, self);
    if (self->mField0x24 < 0x10u) {
        return gabi::at<LinkedObject020118FC>(gabi::ea(self) + 0xCu);
    }
    return self->mField0x1C;
}

VERIFY(0x020118FC, getEmbeddedOrLinked_020118FC);
