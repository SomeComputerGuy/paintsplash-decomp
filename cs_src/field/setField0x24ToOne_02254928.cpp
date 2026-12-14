#include "paintsplash.h"

struct ByteField0x24_02254928 {
    u8 _pad0x24[0x24];
    be<u8> mField0x24;
};

PAINTSPLASH_OFFSET(ByteField0x24_02254928, mField0x24, 0x24);

static void setField0x24ToOne_02254928(ByteField0x24_02254928* self)
{
    PAINTSPLASH_FUNC(0x02254928, void, self);
    self->mField0x24 = 1;
}

VERIFY(0x02254928, setField0x24ToOne_02254928);
