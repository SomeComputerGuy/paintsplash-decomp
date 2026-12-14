#include "paintsplash.h"

struct SubObject0x240236F8C0 {
    u8 _opaque;
};

struct Obj0236F8C0 {
    u8 _pad0x24[0x24];
    SubObject0x240236F8C0 mSubObject0x24;
};

PAINTSPLASH_OFFSET(Obj0236F8C0, mSubObject0x24, 0x24);

static SubObject0x240236F8C0* getSubObject0x24_0236F8C0(Obj0236F8C0* self)
{
    PAINTSPLASH_FUNC(0x0236F8C0, SubObject0x240236F8C0*, self);
    return &self->mSubObject0x24;
}

VERIFY(0x0236F8C0, getSubObject0x24_0236F8C0);
