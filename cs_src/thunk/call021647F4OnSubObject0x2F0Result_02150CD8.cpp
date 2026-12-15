#include "paintsplash.h"

static u32 call021647F4OnSubObject0x2F0Result_02150CD8(u8* self)
{
    PAINTSPLASH_FUNC(0x02150CD8, u32, self);
    u32 resolved = gabi::call<u32>(0x02414A40, self + 0x2F0);
    u32 updated = gabi::call<u32>(0x02134AD0, resolved);
    return gabi::call<u32>(0x021647F4, updated);
}

VERIFY(0x02150CD8, call021647F4OnSubObject0x2F0Result_02150CD8);
