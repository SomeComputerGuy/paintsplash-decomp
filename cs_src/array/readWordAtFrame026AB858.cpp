#include "paintsplash.h"

struct Curve026AB858 {
    u8 _pad0x8[0x8];
    be<f32> mStartFrame;
    u8 _pad0x14[0x14];
    be<s32> mValuesRelative;
};

PAINTSPLASH_OFFSET(Curve026AB858, mStartFrame, 0x8);
PAINTSPLASH_OFFSET(Curve026AB858, mValuesRelative, 0x20);

static u32 readWordAtFrame026AB858(Curve026AB858* self, f32 frame)
{
    PAINTSPLASH_FUNC(0x026AB858, u32, self, frame);
    u32 start = (u32)gabi::ftoi(self->mStartFrame);
    u32 index = (u32)gabi::ftoi(frame) - start;
    u32 base = 0;
    s32 relative = self->mValuesRelative;
    if (relative != 0) base = gabi::ea(self) + 0x20u + (u32)relative;
    u32 offset = ((index << 2) | (index >> 30)) & 0xFFFFFFFCu;
    return *gabi::at<be<u32>>(base + offset);
}

VERIFY(0x026AB858, readWordAtFrame026AB858);
