#include "paintsplash.h"
struct Inner0224FDF8 {
    be<u32> mWords[5];
};
struct Self0224FDF8 {
    be<u8> mBytes0x0[2];
    u8 _pad0x2[0x2];
    be<u32> mWords[5];
    gptr<Inner0224FDF8> mInner0x18;
};
PAINTSPLASH_OFFSET(Self0224FDF8, mWords, 0x4);
PAINTSPLASH_OFFSET(Self0224FDF8, mInner0x18, 0x18);
static void copyInnerWords_0224FDF8(Self0224FDF8* self)
{
    PAINTSPLASH_FUNC(0x0224FDF8, void, self);
    Inner0224FDF8* inner = self->mInner0x18.get();
    for (u32 index = 0u; index < 5u; ++index) self->mWords[index] = inner->mWords[index];
    self->mBytes0x0[0] = 0;
    self->mBytes0x0[1] = self->mBytes0x0[0];
}
VERIFY(0x0224FDF8, copyInnerWords_0224FDF8);
