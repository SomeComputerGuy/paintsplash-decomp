#include "paintsplash.h"

struct Object02600CE8 {
    u8 _pad0x230[0x230];
    be<u8> mField0x230;
};

PAINTSPLASH_OFFSET(Object02600CE8, mField0x230, 0x230);

static void clearField0x230_02600CE8(Object02600CE8* self)
{
    PAINTSPLASH_FUNC(0x02600CE8, void, self);
    self->mField0x230 = 0;
}

VERIFY(0x02600CE8, clearField0x230_02600CE8);
