#include "paintsplash.h"

struct FlaggedValue02425D88 {
    u8 _pad0x2C[0x2C];
    be<f32> mField0x2C;
    u8 _pad0x74[0x74];
    be<f32> mField0xA4;
    u8 _pad0x5C[0x5C];
    be<u32> mFlags0x104;
};

PAINTSPLASH_OFFSET(FlaggedValue02425D88, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(FlaggedValue02425D88, mField0xA4, 0xA4);
PAINTSPLASH_OFFSET(FlaggedValue02425D88, mFlags0x104, 0x104);

static void updateFlags_02425D88(FlaggedValue02425D88* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02425D88, void, self, flags);
    f32 total = gabi::fadds_ppc((f32)self->mField0x2C, (f32)self->mField0xA4); f32 limit = *gabi::at<be<f32>>(0x100464D4);
    if (total > limit) {
        self->mFlags0x104 = (u32)self->mFlags0x104 | (flags & 2u);
    } else if (total < limit) {
        self->mFlags0x104 = (u32)self->mFlags0x104 | (flags & 4u);
    }
}

VERIFY(0x02425D88, updateFlags_02425D88);
