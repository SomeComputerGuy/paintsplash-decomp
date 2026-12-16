#include "paintsplash.h"

struct Self023D3DF0 {
    u8 _pad0x120[0x120];
    be<u32> mIndex0x120;
};

PAINTSPLASH_OFFSET(Self023D3DF0, mIndex0x120, 0x120);

static void advanceRingSlots023D3DF0(Self023D3DF0* self)
{
    PAINTSPLASH_FUNC(0x023D3DF0, void, self);
    u32 index = 1u - self->mIndex0x120.get();
    self->mIndex0x120 = index;
    gabi::call<void>(0x023EB1F0, gabi::at<u8>(gabi::ea(self) + index * 0x30u));
    gabi::call<void>(0x023EB1F0, gabi::at<u8>(gabi::ea(self) + 0x60u + self->mIndex0x120.get() * 0x30u));
    gabi::call<void>(0x023EB1F0, gabi::at<u8>(gabi::ea(self) + 0xC0u + self->mIndex0x120.get() * 0x30u));
}

VERIFY(0x023D3DF0, advanceRingSlots023D3DF0);
