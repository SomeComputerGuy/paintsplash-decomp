#include "paintsplash.h"

struct VertexResource026A49E8 {
    u8 _pad0x0[0x5];
    be<u8> mBufferCount0x5;
    u8 _pad0x6[0x12];
    be<u32> mBuffers0x18;
};

PAINTSPLASH_OFFSET(VertexResource026A49E8, mBufferCount0x5, 0x5);
PAINTSPLASH_OFFSET(VertexResource026A49E8, mBuffers0x18, 0x18);

static void initializeVertexBuffers_026A49E8(VertexResource026A49E8* self)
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
