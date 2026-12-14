#include "paintsplash.h"

struct Fields0x18And0x1C_02158D18 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
    be<u32> mField0x1C;
};

PAINTSPLASH_OFFSET(Fields0x18And0x1C_02158D18, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Fields0x18And0x1C_02158D18, mField0x1C, 0x1C);

static void clearFields0x18And0x1C_02158D18(Fields0x18And0x1C_02158D18* self)
{
    PAINTSPLASH_FUNC(0x02158D18, void, self);
    self->mField0x1C = self->mField0x18 = 0u;
}

VERIFY(0x02158D18, clearFields0x18And0x1C_02158D18);
