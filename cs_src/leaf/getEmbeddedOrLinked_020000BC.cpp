#include "paintsplash.h"

struct LinkedObject020000BC {
    u8 _pad0x1C[0x1C];
    gptr<LinkedObject020000BC> mField0x1C;
    u8 _pad0x20[4];
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(LinkedObject020000BC, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(LinkedObject020000BC, mField0x24, 0x24);

static LinkedObject020000BC* getEmbeddedOrLinked_020000BC(LinkedObject020000BC* self)
{
    PAINTSPLASH_FUNC(0x020000BC, LinkedObject020000BC*, self);
    if (self->mField0x24 < 0x10u) {
        return gabi::at<LinkedObject020000BC>(gabi::ea(self) + 0xCu);
    }
    return self->mField0x1C;
}

VERIFY(0x020000BC, getEmbeddedOrLinked_020000BC);
