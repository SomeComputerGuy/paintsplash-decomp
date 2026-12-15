#include "paintsplash.h"

struct Node02643E94 {
    u8 _pad0x1C[0x1C];
    be<u32> mNext0x1C;
    u8 _pad0x24[4];
    be<u32> mKind0x24;
};

PAINTSPLASH_OFFSET(Node02643E94, mNext0x1C, 0x1C);
PAINTSPLASH_OFFSET(Node02643E94, mKind0x24, 0x24);

static u32 linkedOrSelf02643E94(Node02643E94* self)
{
    PAINTSPLASH_FUNC(0x02643E94, u32, self);
    if (self->mKind0x24 < 0x10u) {
        return gabi::ea(self) + 0xCu;
    }
    return self->mNext0x1C;
}

VERIFY(0x02643E94, linkedOrSelf02643E94);
