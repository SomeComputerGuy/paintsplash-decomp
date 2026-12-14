#include "paintsplash.h"

struct setField0xBD4FlagObj {
    u8 _pad0xBD4[0xBD4];
    be<u8> mField0xBD4;
};

PAINTSPLASH_OFFSET(setField0xBD4FlagObj, mField0xBD4, 0xBD4);

static void setField0xBD4Flag(setField0xBD4FlagObj* self)
{
    PAINTSPLASH_FUNC(0x02155D58, void, self);
    self->mField0xBD4 = 1;
}
VERIFY(0x02155D58, setField0xBD4Flag);
