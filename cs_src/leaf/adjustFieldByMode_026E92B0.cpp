#include "paintsplash.h"

struct ModeObject026E92B0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
    be<u32> mField0x18;
};

PAINTSPLASH_OFFSET(ModeObject026E92B0, mField0x14, 0x14);
PAINTSPLASH_OFFSET(ModeObject026E92B0, mField0x18, 0x18);

static u32 adjustFieldByMode_026E92B0(ModeObject026E92B0* self, u32 amount, u32 mode)
{
    PAINTSPLASH_FUNC(0x026E92B0, u32, self, amount, mode);
    if (mode == 0u) {
        self->mField0x18 = amount;
        return 1u;
    }
    if (mode == 1u) {
        self->mField0x18 = self->mField0x18 + amount;
        return 1u;
    }
    if (mode == 2u) {
        self->mField0x18 = self->mField0x14 - amount;
        return 1u;
    }
    return 0u;
}

VERIFY(0x026E92B0, adjustFieldByMode_026E92B0);
