#include "paintsplash.h"
#include "Class_026F3F38.h"

static void storeScaledIndexHalfword_026F3F38(Class_026F3F38* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026F3F38, void, self, value);
    u32 incremented = value + 1u;
    s32 product = (s32)(incremented * incremented);
    u32 correction = ((u32)product >> 31) & ((product & 3) != 0 ? 1u : 0u);
    u32 result = (u32)(product >> 2) + correction;
    self->field_0x14 = (u16)result;
}

VERIFY(0x026F3F38, storeScaledIndexHalfword_026F3F38);
