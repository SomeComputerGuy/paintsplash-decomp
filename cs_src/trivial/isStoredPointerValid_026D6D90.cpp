#include "paintsplash.h"

struct Self026D6D90 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Self026D6D90, mField0x4, 0x4);

static u32 isStoredPointerValid_026D6D90(Self026D6D90* self)
{
    PAINTSPLASH_FUNC(0x026D6D90, u32, self);
    u32 value = self->mField0x4;
    if (value == 0u) return 0u;
    return gabi::call<u32>(0x026D0370, value) != 0u ? 1u : 0u;
}

VERIFY(0x026D6D90, isStoredPointerValid_026D6D90);
