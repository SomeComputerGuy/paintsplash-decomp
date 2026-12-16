#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0220D16C);
struct Buffer0220D16C {
    u8 mBytes[0x100];
};

static u32 call0220C6ECWithLocalBuffer_0220D16C(Object0220D16C* self)
{
    PAINTSPLASH_FUNC(0x0220D16C, u32, self);
    gabi::Local<Buffer0220D16C> buffer;
    return gabi::call<u32>(0x0220C6EC, self, buffer.get(), 0xFFu);
}

VERIFY(0x0220D16C, call0220C6ECWithLocalBuffer_0220D16C);
