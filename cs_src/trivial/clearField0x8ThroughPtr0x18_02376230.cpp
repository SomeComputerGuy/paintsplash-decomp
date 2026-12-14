#include "paintsplash.h"

struct Inner02376230 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

struct Obj02376230 {
    u8 _pad0x18[0x18];
    gptr<Inner02376230> mField0x18;
};

PAINTSPLASH_OFFSET(Obj02376230, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Inner02376230, mField0x8, 0x8);

static void clearField0x8ThroughPtr0x18_02376230(Obj02376230* self)
{
    PAINTSPLASH_FUNC(0x02376230, void, self);
    self->mField0x18->mField0x8 = 0;
}

VERIFY(0x02376230, clearField0x8ThroughPtr0x18_02376230);
