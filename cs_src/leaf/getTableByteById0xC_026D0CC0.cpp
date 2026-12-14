#include "paintsplash.h"

struct Object026D0CC0 {
    u8 _pad0xC[0xC];
    be<u16> mId0xC;
};

PAINTSPLASH_OFFSET(Object026D0CC0, mId0xC, 0xC);

static u32 getTableByteById0xC_026D0CC0(Object026D0CC0* self)
{
    PAINTSPLASH_FUNC(0x026D0CC0, u32, self);
    u32 id = static_cast<u32>(self->mId0xC);
    if (id < 0x2201u || id > 0x2203u) return 0;
    return gabi::load<u8>(0x100A83BFu + id);
}

VERIFY(0x026D0CC0, getTableByteById0xC_026D0CC0);
