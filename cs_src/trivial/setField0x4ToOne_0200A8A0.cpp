#include "paintsplash.h"

struct Flag0200A8A0 {
    u8 _pad0x4[0x4];
    be<u8> mField0x4;
};

PAINTSPLASH_OFFSET(Flag0200A8A0, mField0x4, 0x4);

static void setField0x4ToOne_0200A8A0(Flag0200A8A0* self)
{
    PAINTSPLASH_FUNC(0x0200A8A0, void, self);
    self->mField0x4 = 1;
}

VERIFY(0x0200A8A0, setField0x4ToOne_0200A8A0);
