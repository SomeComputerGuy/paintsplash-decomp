#include "paintsplash.h"

struct Owner026FA668 {
    u8 _pad0x29C[0x29C];
    be<u32> mField0x29C;
};

PAINTSPLASH_OFFSET(Owner026FA668, mField0x29C, 0x29C);

static u32 isField0x29CNonzero_026FA668(Owner026FA668* self)
{
    PAINTSPLASH_FUNC(0x026FA668, u32, self);
    return self->mField0x29C != 0u;
}

VERIFY(0x026FA668, isField0x29CNonzero_026FA668);
