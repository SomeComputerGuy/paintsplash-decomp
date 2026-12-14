#include "paintsplash.h"

struct Object026D711C {
    u8 _pad0x1C[0x1C];
    be<u32> mField0x1C;
};

PAINTSPLASH_OFFSET(Object026D711C, mField0x1C, 0x1C);

static u32 getEntryAddress_026D711C(Object026D711C* self, u32 index)
{
    PAINTSPLASH_FUNC(0x026D711C, u32, self, index);
    return self->mField0x1C + (index & 0x00FFFFFFu) * 0xA0u;
}

VERIFY(0x026D711C, getEntryAddress_026D711C);
