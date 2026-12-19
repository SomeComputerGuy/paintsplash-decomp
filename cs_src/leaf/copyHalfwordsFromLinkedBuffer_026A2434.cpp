#include "paintsplash.h"
#include "Class_026A2434.h"

static void copyHalfwordsFromLinkedBuffer_026A2434(Class_026A2434* self, u32 destination)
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
