#include "paintsplash.h"

struct Object022C5548 {
    u8 _pad0xA3D[0xA3D];
    be<u8> mField0xA3D;
};

PAINTSPLASH_OFFSET(Object022C5548, mField0xA3D, 0xA3D);

static void setField0xA3D_022C5548(Object022C5548* self)
{
    PAINTSPLASH_FUNC(0x022C5548, void, self);
    self->mField0xA3D = 1;
}

VERIFY(0x022C5548, setField0xA3D_022C5548);
