#include "paintsplash.h"

struct FlagTarget025E43E8 {
    u8 _pad0x84[0x84];
    be<u8> mField0x84;
};

struct FlagOwner025E43E8 {
    u32 _pad0x4[1];
    gptr<FlagTarget025E43E8> mField0x04;
};

PAINTSPLASH_OFFSET(FlagTarget025E43E8, mField0x84, 0x84);
PAINTSPLASH_OFFSET(FlagOwner025E43E8, mField0x04, 0x04);

static void setFlag0x84Bit0x20_025E43E8(FlagOwner025E43E8* self)
{
    PAINTSPLASH_FUNC(0x025E43E8, void, self);
    if (self->mField0x04.v.get() != 0) {
        self->mField0x04->mField0x84 |= 0x20;;
    }
}

VERIFY(0x025E43E8, setFlag0x84Bit0x20_025E43E8);
