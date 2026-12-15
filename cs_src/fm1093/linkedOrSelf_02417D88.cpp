#include "paintsplash.h"

struct Node02417D88 {
    u8 _pad0x1C[0x1C];
    be<u32> mNext0x1C;
    u8 _pad0x24[4];
    be<u32> mKind0x24;
};

PAINTSPLASH_OFFSET(Node02417D88, mNext0x1C, 0x1C);
PAINTSPLASH_OFFSET(Node02417D88, mKind0x24, 0x24);

static u32 linkedOrSelf02417D88(Node02417D88* self)
{
    PAINTSPLASH_FUNC(0x02417D88, u32, self);
    if (self->mKind0x24 < 0x10u) {
        return gabi::ea(self) + 0xCu;
    }
    return self->mNext0x1C;
}

VERIFY(0x02417D88, linkedOrSelf02417D88);
