#include "paintsplash.h"

struct Holder02700584 {
    u8 _pad0x25[0x25];
    be<u8> mField0x25;
};

PAINTSPLASH_OFFSET(Holder02700584, mField0x25, 0x25);

static void setField0x25_02700584(Holder02700584* self)
{
    PAINTSPLASH_FUNC(0x02700584, void, self);
    self->mField0x25 = 1;
}

VERIFY(0x02700584, setField0x25_02700584);
