#include "paintsplash.h"

struct HalfwordObject026F3F38 {
    u8 _pad0x14[0x14];
    be<u16> mValue;
};

PAINTSPLASH_OFFSET(HalfwordObject026F3F38, mValue, 0x14);

static void storeScaledIndexHalfword_026F3F38(HalfwordObject026F3F38* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026F3F38, void, self, value);
    u32 incremented = value + 1u;
    s32 product = (s32)(incremented * incremented);
    u32 correction = ((u32)product >> 31) & ((product & 3) != 0 ? 1u : 0u);
    u32 result = (u32)(product >> 2) + correction;
    self->mValue = (u16)result;
}

VERIFY(0x026F3F38, storeScaledIndexHalfword_026F3F38);
