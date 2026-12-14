#include "paintsplash.h"

struct Owner026FB01C {
    u8 _pad0x29C[0x29C];
    be<u32> mField0x29C;
};

PAINTSPLASH_OFFSET(Owner026FB01C, mField0x29C, 0x29C);

static u32 isField0x29CNonzero_026FB01C(Owner026FB01C* self)
{
    PAINTSPLASH_FUNC(0x026FB01C, u32, self);
    return self->mField0x29C != 0u;
}

VERIFY(0x026FB01C, isField0x29CNonzero_026FB01C);
