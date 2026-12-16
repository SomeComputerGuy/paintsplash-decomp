#include "paintsplash.h"

struct Object02367970 {
    u8 _pad0x14[0x14];
    be<u8> mFlag0x14;
    u8 _pad0x15[0x03];
    be<u32> mIndex0x18;
    u8 _pad0x1C[0x04];
    be<u32> mDest0x20;
    u8 _pad0x24[0x294];
    be<u32> mStride0x2B8;
};

PAINTSPLASH_OFFSET(Object02367970, mFlag0x14, 0x14);
PAINTSPLASH_OFFSET(Object02367970, mIndex0x18, 0x18);
PAINTSPLASH_OFFSET(Object02367970, mDest0x20, 0x20);
PAINTSPLASH_OFFSET(Object02367970, mStride0x2B8, 0x2B8);

static void publishStaged02367970(Object02367970* self)
{
    PAINTSPLASH_FUNC(0x02367970, void, self);
    if (self->mFlag0x14 == 0u) return;
    u32 index = (self->mIndex0x18 = self->mIndex0x18 ^ 1u), stride = self->mStride0x2B8;
    u32 dest = self->mDest0x20 + stride * index, selfAddr = gabi::ea(self);
    for (u32 i = 0; i < 0xA5u; i++) {
        u32 value = gabi::load<u32>(selfAddr + 0x24u + i * 4u);
        gabi::store<u32>(dest + i * 4u, value);
    }
    u32 current = (self->mFlag0x14 = 0u, self->mIndex0x18);
    gabi::call<void>(0x0269A234, self, current);
}

VERIFY(0x02367970, publishStaged02367970);
