#include "paintsplash.h"

struct Object023E0500 {
    u8 _pad0x0[0x48B414];
    be<u8> mField0x48B414;
};

PAINTSPLASH_OFFSET(Object023E0500, mField0x48B414, 0x48B414);

static u32 getField0x48B414_023E0500(Object023E0500* self)
{
    PAINTSPLASH_FUNC(0x023E0500, u32, self);
    return self->mField0x48B414;
}

VERIFY(0x023E0500, getField0x48B414_023E0500);
