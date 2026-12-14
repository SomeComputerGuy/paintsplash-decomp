#include "paintsplash.h"

struct Object026A2434 {
    be<u16> mCount0x0;
    u8 _pad0x2[0x18 - 0x2];
    be<u32> mBufferOffset0x18;
};

PAINTSPLASH_OFFSET(Object026A2434, mCount0x0, 0);
PAINTSPLASH_OFFSET(Object026A2434, mBufferOffset0x18, 0x18);

static void copyHalfwordsFromLinkedBuffer_026A2434(Object026A2434* self, u32 destination)
{
    PAINTSPLASH_FUNC(0x026A2434, void, self, destination);
    u32 source = 0u;
    if (self->mBufferOffset0x18 != 0u)
        source = gabi::ea(self) + 0x18u + self->mBufferOffset0x18;
    u32 count = self->mCount0x0;
    for (u32 i = 0u; i < count; ++i)
        gabi::store<u16>(destination + i * 2u, gabi::load<u16>(source + i * 2u));
}

VERIFY(0x026A2434, copyHalfwordsFromLinkedBuffer_026A2434);
