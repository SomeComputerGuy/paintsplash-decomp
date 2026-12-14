#include "paintsplash.h"

struct Indexed0218860C {
    u8 _pad0x16C[0x16C];
    be<u32> mCount0x16C;
};

PAINTSPLASH_OFFSET(Indexed0218860C, mCount0x16C, 0x16C);

static u8* getCurrentElement_0218860C(Indexed0218860C* self)
{
    PAINTSPLASH_FUNC(0x0218860C, u8*, self);
    return reinterpret_cast<u8*>(self) + 0x3Cu + self->mCount0x16C.get() * 0x3Cu;
}

VERIFY(0x0218860C, getCurrentElement_0218860C);
