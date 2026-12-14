#include "paintsplash.h"

struct Holder027011BC {
    u8 _pad0x25[0x25];
    be<u8> mField0x25;
};

PAINTSPLASH_OFFSET(Holder027011BC, mField0x25, 0x25);

static void setField0x25_027011BC(Holder027011BC* self)
{
    PAINTSPLASH_FUNC(0x027011BC, void, self);
    self->mField0x25 = 1;
}

VERIFY(0x027011BC, setField0x25_027011BC);
