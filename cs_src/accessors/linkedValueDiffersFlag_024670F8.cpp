#include "paintsplash.h"

struct Node024670F8 {
    u8 _pad0x8[8];
    be<u32> mValue0x8;
};

struct Owner024670F8 {
    gptr<Node024670F8> mNode0x0;
    be<u32> mValue0x4;
};

PAINTSPLASH_OFFSET(Node024670F8, mValue0x8, 8);
PAINTSPLASH_OFFSET(Owner024670F8, mNode0x0, 0);
PAINTSPLASH_OFFSET(Owner024670F8, mValue0x4, 4);

static u32 linkedValueDiffersFlag_024670F8(Owner024670F8* self)
{
    PAINTSPLASH_FUNC(0x024670F8, u32, self);
    u32 nodeAddr = gabi::ea(self->mNode0x0.get());
    if (nodeAddr == 0) {
        return 0;
    }
    if (gabi::at<Node024670F8>(nodeAddr)->mValue0x8 == self->mValue0x4) {
        return 1;
    }
    return 0;
}

VERIFY(0x024670F8, linkedValueDiffersFlag_024670F8);
