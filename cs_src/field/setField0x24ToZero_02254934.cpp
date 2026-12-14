#include "paintsplash.h"

struct ByteField0x24_02254934 {
    u8 _pad0x24[0x24];
    be<u8> mField0x24;
};

PAINTSPLASH_OFFSET(ByteField0x24_02254934, mField0x24, 0x24);

static void setField0x24ToZero_02254934(ByteField0x24_02254934* self)
{
    PAINTSPLASH_FUNC(0x02254934, void, self);
    self->mField0x24 = 0;
}

VERIFY(0x02254934, setField0x24ToZero_02254934);
