#include "paintsplash.h"

struct setField0x301FlagObj {
    u8 _pad0x301[0x301];
    be<u8> mField0x301;
};

PAINTSPLASH_OFFSET(setField0x301FlagObj, mField0x301, 0x301);

static void setField0x301Flag(setField0x301FlagObj* self)
{
    PAINTSPLASH_FUNC(0x021507D8, void, self);
    self->mField0x301 = 1;
}
VERIFY(0x021507D8, setField0x301Flag);
