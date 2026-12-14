#include "paintsplash.h"

struct Owner0242D500 {
    u8 _pad0x68[0x68];
    be<u32> mField0x68;
};

PAINTSPLASH_OFFSET(Owner0242D500, mField0x68, 0x68);

static void setField0x68ToThree_0242D500(Owner0242D500* self)
{
    PAINTSPLASH_FUNC(0x0242D500, void, self);
    self->mField0x68 = 3u;
}

VERIFY(0x0242D500, setField0x68ToThree_0242D500);
