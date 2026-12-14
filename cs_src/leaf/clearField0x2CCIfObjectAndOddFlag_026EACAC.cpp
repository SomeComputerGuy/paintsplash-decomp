#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object026EACAC);

struct Holder026EACAC {
    u8 _pad0x2CC[0x2CC];
    be<u8> mField0x2CC;
};

PAINTSPLASH_OFFSET(Holder026EACAC, mField0x2CC, 0x2CC);

static void clearField0x2CCIfObjectAndOddFlag_026EACAC(Holder026EACAC* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x026EACAC, void, self, flags);
    if (!self) return;
    self->mField0x2CC = 0u;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x026EACAC, clearField0x2CCIfObjectAndOddFlag_026EACAC);
