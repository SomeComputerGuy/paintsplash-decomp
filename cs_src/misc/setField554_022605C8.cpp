#include "paintsplash.h"

struct Holder022605C8 {
    u8 _pad0x554[0x554];
    be<u8> mField0x554;
};

PAINTSPLASH_OFFSET(Holder022605C8, mField0x554, 0x554);

static void setField554_022605C8(Holder022605C8* self)
{
    PAINTSPLASH_FUNC(0x022605C8, void, self);
    self->mField0x554 = 1;
}

VERIFY(0x022605C8, setField554_022605C8);
