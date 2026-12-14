#include "paintsplash.h"

struct Owner025E6BD4 {
    u8 _pad0x9[0x9];
    be<u8> mField0x9;
};

PAINTSPLASH_OFFSET(Owner025E6BD4, mField0x9, 0x9);

static void setField0x9_025E6BD4(Owner025E6BD4* self)
{
    PAINTSPLASH_FUNC(0x025E6BD4, void, self);
    self->mField0x9 = 1;
}

VERIFY(0x025E6BD4, setField0x9_025E6BD4);
