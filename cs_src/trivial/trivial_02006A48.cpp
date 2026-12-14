#include "paintsplash.h"

struct TrivialGetter02006A48 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
};

PAINTSPLASH_OFFSET(TrivialGetter02006A48, mField0x18, 0x18);

static u32 getField0x18_02006A48(TrivialGetter02006A48* self)
{
    PAINTSPLASH_FUNC(0x02006A48, u32, self);
    return self->mField0x18;
}

VERIFY(0x02006A48, getField0x18_02006A48);
