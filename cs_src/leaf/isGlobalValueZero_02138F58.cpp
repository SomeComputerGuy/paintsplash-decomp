#include "paintsplash.h"

struct Object02138F58 {
    u8 _pad0x110[0x110];
    be<s32> mField0x110;
};

PAINTSPLASH_OFFSET(Object02138F58, mField0x110, 0x110);

static u32 isGlobalValueZero_02138F58(Object02138F58* self)
{
    PAINTSPLASH_FUNC(0x02138F58, u32, self);
    if (self->mField0x110 == 0) {
        return 1;
    }
    u32 root = *gabi::at<be<u32>>(0x100B5F28u);
    u32 holder = *gabi::at<be<u32>>(root + 0x28u);
    u32 value = *gabi::at<be<u32>>(holder + 0x10u);
    return value == 0 ? 1u : 0u;
}

VERIFY(0x02138F58, isGlobalValueZero_02138F58);
