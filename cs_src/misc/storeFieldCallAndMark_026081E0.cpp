#include "paintsplash.h"

struct Self026081E0 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
    u8 _pad0x10C[0xFC];
    be<u32> mField0x10C;
};

PAINTSPLASH_OFFSET(Self026081E0, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Self026081E0, mField0x10C, 0x10C);

static u32 storeFieldCallAndMark_026081E0(Self026081E0* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026081E0, u32, self, value);
    self->mField0xC = value;
    u32 result = gabi::call<u32>(0x02608174, gabi::ea(self));
    self->mField0x10C = 0xFFFFFFFFu;
    return result;
}

VERIFY(0x026081E0, storeFieldCallAndMark_026081E0);
