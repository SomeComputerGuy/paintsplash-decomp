#include "paintsplash.h"

struct Resolved021C8C24 {
    u8 _pad0x7C[0x7C];
    be<u32> mField0x7C;
};

PAINTSPLASH_OFFSET(Resolved021C8C24, mField0x7C, 0x7C);

static u32 applyResolvedValue_021C8C24(void* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x021C8C24, u32, self, argument);
    u32 resolved = gabi::call<u32>(0x021C888C, self);
    return gabi::call<u32>(0x021C8BD8, self, resolved != 0u ? gabi::call<u32>(0x0238820C, (u32)gabi::at<Resolved021C8C24>(resolved)->mField0x7C, argument) : 0xFFFFFFFFu);
}

VERIFY(0x021C8C24, applyResolvedValue_021C8C24);
