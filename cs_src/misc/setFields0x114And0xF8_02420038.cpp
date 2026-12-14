#include "paintsplash.h"

struct ByteFieldOwner02420038 {
    u8 _pad0xF8[0xF8];
    be<u8> mField0xF8;
    u8 _pad0x114[0x114 - 0xF9];
    be<u8> mField0x114;
};

PAINTSPLASH_OFFSET(ByteFieldOwner02420038, mField0xF8, 0xF8);
PAINTSPLASH_OFFSET(ByteFieldOwner02420038, mField0x114, 0x114);

static void setFields0x114And0xF8_02420038(ByteFieldOwner02420038* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02420038, void, self, value);
    self->mField0x114 = (u8)value;
    self->mField0xF8 = self->mField0x114;
}

VERIFY(0x02420038, setFields0x114And0xF8_02420038);
