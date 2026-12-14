#include "paintsplash.h"

struct Object026A3EE8 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Object026A3EE8, mField0x0, 0);
PAINTSPLASH_OFFSET(Object026A3EE8, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object026A3EE8, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object026A3EE8, mField0xC, 0xC);

static void setGeometryShaderRingBuffers_026A3EE8(Object026A3EE8* self)
{
    PAINTSPLASH_FUNC(0x026A3EE8, void, self);
    gabi::call<void>(0xC0005068u, self->mField0x0.get(), self->mField0x8.get());
    gabi::call<void>(0xC0005070u, self->mField0x4.get(), self->mField0xC.get());
}

VERIFY(0x026A3EE8, setGeometryShaderRingBuffers_026A3EE8);
