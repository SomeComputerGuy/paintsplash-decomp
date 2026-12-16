#include "paintsplash.h"

struct SwapOwner02399168 {
    u8 _pad0x00[0x14];
    be<u8> mField0x14;
    u8 _pad0x15[0x03];
    be<u32> mField0x18;
    u8 _pad0x1C[0x04];
    be<u32> mField0x20;
    u8 _pad0x24[10328];
    be<u32> mStrideWord;
};
PAINTSPLASH_OFFSET(SwapOwner02399168, mField0x14, 0x14);
PAINTSPLASH_OFFSET(SwapOwner02399168, mField0x18, 0x18);
PAINTSPLASH_OFFSET(SwapOwner02399168, mField0x20, 0x20);
PAINTSPLASH_OFFSET(SwapOwner02399168, mStrideWord, 0x287c);
static u32 swapBufferWords_02399168(SwapOwner02399168* self)
{
    PAINTSPLASH_FUNC(0x02399168, u32, self);
    if (self->mField0x14.get() == 0) {
        return gabi::ea(self);
    }
    u32 bufferIndex = self->mField0x18.get() ^ 1u, stride = self->mStrideWord.get(), base = self->mField0x20.get();
    self->mField0x18.set(bufferIndex);
    for (u32 i = 0; i < 2582u; i++) {
        u32 word = gabi::load<u32>(gabi::ea(self) + 0x24u + i * 4u);
        gabi::store<u32>(base + stride * bufferIndex + i * 4u, __builtin_bswap32(word));
    }
    return gabi::call<u32>(0x0269A234, self, (self->mField0x14.set(0), self->mField0x18.get()));
}

VERIFY(0x02399168, swapBufferWords_02399168);
