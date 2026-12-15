#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Base02358510);

struct Object02358510 {
    gptr<Base02358510> mField0x0;
};

PAINTSPLASH_OFFSET(Object02358510, mField0x0, 0);

static u32 getByteAtOffset02358510(Object02358510* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02358510, u32, self, index);
    u32 base = gabi::ea(self->mField0x0.get());
    return gabi::load<u8>(base + ((index & 0xFFFFFFu) << 8) + 0x55u);
}

VERIFY(0x02358510, getByteAtOffset02358510);
