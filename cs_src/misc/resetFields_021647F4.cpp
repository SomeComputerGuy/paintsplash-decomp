#include "paintsplash.h"

struct Fields021647F4 {
    u8 _pad0x5828[0x5828];
    be<u32> mField0x5828;
    be<u32> mField0x582C;
    u8 _pad0x5830[8];
    be<u32> mField0x5838;
};

PAINTSPLASH_OFFSET(Fields021647F4, mField0x5828, 0x5828);
PAINTSPLASH_OFFSET(Fields021647F4, mField0x582C, 0x582C);
PAINTSPLASH_OFFSET(Fields021647F4, mField0x5838, 0x5838);

static void resetFields_021647F4(Fields021647F4* self)
{
    PAINTSPLASH_FUNC(0x021647F4, void, self);
    (self->mField0x5838 = 0xFFFFFFFFu, self->mField0x5828 = 0, self->mField0x582C = 0);
}

VERIFY(0x021647F4, resetFields_021647F4);
