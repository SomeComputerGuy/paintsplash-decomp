#include "paintsplash.h"

struct Owner026F5664 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Owner026F5664, mField0x8, 0x8);

static u32 isField0x8Nonzero_026F5664(Owner026F5664* self)
{
    PAINTSPLASH_FUNC(0x026F5664, u32, self);
    return self->mField0x8 != 0u;
}

VERIFY(0x026F5664, isField0x8Nonzero_026F5664);
