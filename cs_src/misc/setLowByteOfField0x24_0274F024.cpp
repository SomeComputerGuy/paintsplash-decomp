#include "paintsplash.h"

struct Obj0274F024 {
    u8 _pad0x24[0x24];
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(Obj0274F024, mField0x24, 0x24);

static void setLowByteOfField0x24_0274F024(Obj0274F024* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0274F024, void, self, value);
    self->mField0x24 = (self->mField0x24 & 0xFFFFFF00u) | (value & 0xFFu);
}

VERIFY(0x0274F024, setLowByteOfField0x24_0274F024);
