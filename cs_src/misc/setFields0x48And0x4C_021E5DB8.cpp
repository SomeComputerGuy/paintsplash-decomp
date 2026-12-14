#include "paintsplash.h"

struct Holder021E5DB8 {
    u8 _pad0x48[0x48];
    be<u32> mField0x48;
    be<u32> mField0x4C;
};

PAINTSPLASH_OFFSET(Holder021E5DB8, mField0x48, 0x48);
PAINTSPLASH_OFFSET(Holder021E5DB8, mField0x4C, 0x4C);

static void setFields0x48And0x4C_021E5DB8(Holder021E5DB8* self, u32 value0x48, u32 value0x4C)
{
    PAINTSPLASH_FUNC(0x021E5DB8, void, self, value0x48, value0x4C);
    self->mField0x48 = value0x48; self->mField0x4C = value0x4C;
}

VERIFY(0x021E5DB8, setFields0x48And0x4C_021E5DB8);
