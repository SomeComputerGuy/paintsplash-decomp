#include "paintsplash.h"

struct Object026D1668 {
    u8 _pad0x3C[0x3C];
    be<u32> mField0x3C;
};

PAINTSPLASH_OFFSET(Object026D1668, mField0x3C, 0x3C);

static u32 getSelfPlusField0x3C_026D1668(Object026D1668* self)
{
    PAINTSPLASH_FUNC(0x026D1668, u32, self);
    return gabi::ea(self) + self->mField0x3C;
}

VERIFY(0x026D1668, getSelfPlusField0x3C_026D1668);
