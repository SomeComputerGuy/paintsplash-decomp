#include "paintsplash.h"

struct Self0270A97C {
    u8 _pad0x58[0x58];
    be<u32> mField0x58;
    u8 _pad0x5C[4];
    be<u32> mField0x60;
    be<u32> mField0x64;
};

PAINTSPLASH_OFFSET(Self0270A97C, mField0x58, 0x58);
PAINTSPLASH_OFFSET(Self0270A97C, mField0x60, 0x60);
PAINTSPLASH_OFFSET(Self0270A97C, mField0x64, 0x64);

static void setFields0x58_0x60_0x64_0270A97C(Self0270A97C* self, u32 unused, u32 value0x60, u32 value0x64, u32 value0x58)
{
    PAINTSPLASH_FUNC(0x0270A97C, void, self, unused, value0x60, value0x64, value0x58);
    self->mField0x64 = value0x64; self->mField0x58 = value0x58; self->mField0x60 = value0x60;
}

VERIFY(0x0270A97C, setFields0x58_0x60_0x64_0270A97C);
