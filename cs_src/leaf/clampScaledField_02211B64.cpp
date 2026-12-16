#include "paintsplash.h"

struct Self02211B64 {
    u8 _pad0xF8[0xF8];
    be<s32> mField0xF8;
    u8 _pad0xFC[0x324];
    be<u32> mField0x420;
};

PAINTSPLASH_OFFSET(Self02211B64, mField0xF8, 0xF8);
PAINTSPLASH_OFFSET(Self02211B64, mField0x420, 0x420);

static u32 clampScaledField_02211B64(Self02211B64* self)
{
    PAINTSPLASH_FUNC(0x02211B64, u32, self);
    s32 value = (s32)((u32)self->mField0xF8 - 50u);
    s32 high = (s32)(((s64)0x51EB851F * (s64)value) >> 32);
    s32 scaled = (high >> 3) - (value >> 31);
    u32 result = scaled <= 0 ? 0u : (scaled > 100 ? 100u : (u32)scaled);
    self->mField0x420 = result;
    return gabi::ea(self);
}

VERIFY(0x02211B64, clampScaledField_02211B64);
