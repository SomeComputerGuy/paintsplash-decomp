#include "paintsplash.h"

struct Object026FF57C {
    u8 _pad0x25[0x25];
    be<u8> mFlag0x25;
    u8 _pad0x18D[0x18D - 0x26];
    be<u8> mFlag0x18D;
};

PAINTSPLASH_OFFSET(Object026FF57C, mFlag0x25, 0x25);
PAINTSPLASH_OFFSET(Object026FF57C, mFlag0x18D, 0x18D);

static u32 call026EFCECIfFlagsClear_026FF57C(Object026FF57C* self)
{
    PAINTSPLASH_FUNC(0x026FF57C, u32, self);
    if (self->mFlag0x18D != 0 || self->mFlag0x25 != 0) return gabi::ea(self);
    return gabi::call<u32>(0x026EFCEC, self);
}

VERIFY(0x026FF57C, call026EFCECIfFlagsClear_026FF57C);
