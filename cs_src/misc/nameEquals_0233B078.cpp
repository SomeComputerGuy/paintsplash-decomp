#include "paintsplash.h"

struct NamedBlock0233B078 {
    u8 _pad0x8[8];
    be<u8> mName0233B078[64];
};

PAINTSPLASH_OFFSET(NamedBlock0233B078, mName0233B078, 8);

static u32 nameEquals0233B078(NamedBlock0233B078* self, u32 other)
{
    PAINTSPLASH_FUNC(0x0233B078, u32, self, other);
    if ((s32)other == 0) {
        return 0u;
    }
    if (self->mName0233B078[0].get() == 42) {
        return 0u;
    }
    const be<u8>* otherName = gabi::at<be<u8>>(other);
    u32 index = 0;
    for (;;) {
        u8 left = self->mName0233B078[index].get(); u8 right = otherName[index].get();
        if (left != right) {
            return 0u;
        }
        if (left == 0) {
            return 1u;
        }
        index += 1u;
    }
}

VERIFY(0x0233B078, nameEquals0233B078);
