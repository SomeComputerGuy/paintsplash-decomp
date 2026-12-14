#include "paintsplash.h"

struct Obj026F8158 {
    u8 _pad0xE8[0xE8];
    be<u8> mField0xE8;
};

PAINTSPLASH_OFFSET(Obj026F8158, mField0xE8, 0xE8);

static void setField0xE8To1_026F8158(Obj026F8158* self)
{
    PAINTSPLASH_FUNC(0x026F8158, void, self);
    self->mField0xE8 = 1;
}

VERIFY(0x026F8158, setField0xE8To1_026F8158);
