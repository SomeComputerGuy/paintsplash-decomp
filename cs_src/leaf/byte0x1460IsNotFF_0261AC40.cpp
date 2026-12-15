#include "paintsplash.h"

struct Object0261AC40 {
    u8 _pad0x1460[0x1460];
    be<u8> mField0x1460;
};

PAINTSPLASH_OFFSET(Object0261AC40, mField0x1460, 0x1460);

static u32 byte0x1460IsNotFF_0261AC40(Object0261AC40* self)
{
    PAINTSPLASH_FUNC(0x0261AC40, u32, self);
    return self->mField0x1460 == 0xFFu ? 0u : 1u;
}

VERIFY(0x0261AC40, byte0x1460IsNotFF_0261AC40);
