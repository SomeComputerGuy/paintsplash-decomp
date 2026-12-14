#include "paintsplash.h"

struct Target023EC8C8 {
    be<u32> mValue;
    u8 _pad0x1C[0x1C];
    be<u8> mEnabled;
};

PAINTSPLASH_OFFSET(Target023EC8C8, mValue, 0x0);
PAINTSPLASH_OFFSET(Target023EC8C8, mEnabled, 0x20);

static void storeValueIfNonZero_023EC8C8(Target023EC8C8* self, u32 value)
{
    PAINTSPLASH_FUNC(0x023EC8C8, void, self, value);
    if (value == 0u) return;
    self->mValue = value;
    self->mEnabled = self->mValue != 0u ? 1u : 0u;
}

VERIFY(0x023EC8C8, storeValueIfNonZero_023EC8C8);
