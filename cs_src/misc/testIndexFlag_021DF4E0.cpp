#include "paintsplash.h"

struct FlagObject021DF4E0 {
    u8 _pad0x44D8[0x44D8];
    be<u8> mField0x44D8;
    be<u8> mField0x44D9;
    u8 _pad0x44E0[0x44E0 - 0x44DA];
    be<u32> mField0x44E0;
};

PAINTSPLASH_OFFSET(FlagObject021DF4E0, mField0x44D8, 0x44D8);
PAINTSPLASH_OFFSET(FlagObject021DF4E0, mField0x44D9, 0x44D9);
PAINTSPLASH_OFFSET(FlagObject021DF4E0, mField0x44E0, 0x44E0);

static bool testIndexFlag_021DF4E0(FlagObject021DF4E0* self, s32 index)
{
    PAINTSPLASH_FUNC(0x021DF4E0, bool, self, index);
    if (index == 0)
        return self->mField0x44D9 == 0 && self->mField0x44D8 == 0;
    u32 bit = (u32)(index - 1);
    u32 mask = (bit & 0x20u) ? 0u : (1u << (bit & 31u));
    return (mask & self->mField0x44E0) != 0;
}

VERIFY(0x021DF4E0, testIndexFlag_021DF4E0);
