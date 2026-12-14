#include "paintsplash.h"

struct ChangedValueObject026401E8 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u8> mField0x10;
};

PAINTSPLASH_OFFSET(ChangedValueObject026401E8, mField0x8, 0x8);
PAINTSPLASH_OFFSET(ChangedValueObject026401E8, mField0xC, 0xC);
PAINTSPLASH_OFFSET(ChangedValueObject026401E8, mField0x10, 0x10);

static void storeValueIfChanged_026401E8(ChangedValueObject026401E8* self, u32 value, u8 flag)
{
    PAINTSPLASH_FUNC(0x026401E8, void, self, value, flag);
    if (value == self->mField0x8) return;
    self->mField0x10 = flag, self->mField0xC = value;
}

VERIFY(0x026401E8, storeValueIfChanged_026401E8);
