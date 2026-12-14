#include "paintsplash.h"

struct Holder023DD3B8 {
    u8 _pad0x48B8C8[0x48B8C8];
    be<u32> mField0x48B8C8;
};

PAINTSPLASH_OFFSET(Holder023DD3B8, mField0x48B8C8, 0x48B8C8);

static u32 call023F50E0_023DD3B8(Holder023DD3B8* self)
{
    PAINTSPLASH_FUNC(0x023DD3B8, u32, self);
    return gabi::call<u32>(0x023F50E0, (u32)self->mField0x48B8C8);
}

VERIFY(0x023DD3B8, call023F50E0_023DD3B8);
