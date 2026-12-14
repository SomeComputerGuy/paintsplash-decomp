#include "paintsplash.h"

struct Linked02717410 {
    be<u32> mField0x0;
    u8 _pad0x4[0x4];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Linked02717410, mField0x8, 0x8);

struct Object02717410 {
    u8 _pad0x30[0x30];
    gptr<Linked02717410> mField0x30;
};

PAINTSPLASH_OFFSET(Object02717410, mField0x30, 0x30);

static void linkDamrTag_02717410(Object02717410* self)
{
    PAINTSPLASH_FUNC(0x02717410, void, self);
    Linked02717410* linked = self->mField0x30;
    linked->mField0x0 = 0x64616D72u; linked->mField0x8 = gabi::ea(self) + 0x48u;
}

VERIFY(0x02717410, linkDamrTag_02717410);
