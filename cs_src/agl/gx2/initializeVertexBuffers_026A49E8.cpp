#include "paintsplash.h"
#include "Class_026A49E8.h"

static void initializeVertexBuffers_026A49E8(Class_026A49E8* self)
{
    PAINTSPLASH_FUNC(0x026A49E8, void, self);
    u32 count = self->mBufferCount0x5.get();
    for (u32 index = 0; index < count; ++index) {
        u32 delta = self->mBuffers0x18.get();
        u32 base = delta ? gabi::ea(self) + 0x18u + delta : 0u;
        gabi::call<void>(0x026A498Cu, base + index * 0x18u);
    }
}

VERIFY(0x026A49E8, initializeVertexBuffers_026A49E8);
