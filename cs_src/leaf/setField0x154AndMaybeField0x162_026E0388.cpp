#include "paintsplash.h"

struct Object026E0388 {
    u8 _pad0x154[0x154];
    be<u8> mField0x154;
    u8 _pad0x162[0x0D];
    be<u16> mField0x162;
};

PAINTSPLASH_OFFSET(Object026E0388, mField0x154, 0x154);
PAINTSPLASH_OFFSET(Object026E0388, mField0x162, 0x162);

static void setField0x154AndMaybeField0x162_026E0388(Object026E0388* self, u32 value, u32 extraValue)
{
    PAINTSPLASH_FUNC(0x026E0388, void, self, value, extraValue);
    self->mField0x154 = value;
    if (value == 0u) return;
    self->mField0x162 = extraValue;
}

VERIFY(0x026E0388, setField0x154AndMaybeField0x162_026E0388);
