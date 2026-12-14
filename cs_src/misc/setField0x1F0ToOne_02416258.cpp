#include "paintsplash.h"

struct FieldOwner02416258 {
    u8 _pad0x1F0[0x1F0];
    be<u32> mField0x1F0;
};

PAINTSPLASH_OFFSET(FieldOwner02416258, mField0x1F0, 0x1F0);

static void setField0x1F0ToOne_02416258(FieldOwner02416258* self)
{
    PAINTSPLASH_FUNC(0x02416258, void, self);
    self->mField0x1F0 = 1u;
}

VERIFY(0x02416258, setField0x1F0ToOne_02416258);
