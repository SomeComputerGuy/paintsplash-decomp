#include "paintsplash.h"

struct Inner02323844Target {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

struct Inner02323844 {
    gptr<Inner02323844Target> mField0x0;
};

struct Obj02323844 {
    u8 _pad0xC[0xC];
    gptr<Inner02323844> mField0xC;
};

PAINTSPLASH_OFFSET(Inner02323844Target, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Obj02323844, mField0xC, 0xC);

static u32 getField0x4ViaField0xC02323844(Obj02323844* self)
{
    PAINTSPLASH_FUNC(0x02323844, u32, self);
    return self->mField0xC->mField0x0->mField0x4;
}
VERIFY(0x02323844, getField0x4ViaField0xC02323844);
