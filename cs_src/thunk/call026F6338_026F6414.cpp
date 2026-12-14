#include "paintsplash.h"

struct Owner026F6414 {
    be<u16> mField0x0;
    u8 _pad0x2[0x2];
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Owner026F6414, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Owner026F6414, mField0x4, 0x4);

static u32 call026F6338_026F6414(Owner026F6414* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026F6414, u32, self, value);
    return gabi::call<u32>(0x026F6338, self, (u32)self->mField0x0.get(), self->mField0x4.get(), value);
}

VERIFY(0x026F6414, call026F6338_026F6414);
