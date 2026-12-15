#include "paintsplash.h"

struct Self02186740 {
    u8 _pad0x1F34[0x1F34];
    be<u32> mField0x1F34;
    u8 _pad0x1F47[0x1F47 - 0x1F38];
    be<u8> mField0x1F47;
};

PAINTSPLASH_OFFSET(Self02186740, mField0x1F34, 0x1F34);
PAINTSPLASH_OFFSET(Self02186740, mField0x1F47, 0x1F47);

static u32 markObjectAndNotify_02186740(Self02186740* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02186740, u32, self, value);
    self->mField0x1F34 = self->mField0x1F34 | 0x4000u; u32 result = gabi::call<u32>(0x026318A8, gabi::ea(self) + 0x288u, 0x1001E9D0u); if (value != 0u) self->mField0x1F47 = 1u;
    return result;
}

VERIFY(0x02186740, markObjectAndNotify_02186740);
