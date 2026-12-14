#include "paintsplash.h"

struct Obj02301AC8 {
    u8 _pad0x8988[0x8988];
    be<u32> mField0x8988;
};

PAINTSPLASH_OFFSET(Obj02301AC8, mField0x8988, 0x8988);

static void setField0x8988ToOne_02301AC8(Obj02301AC8* self)
{
    PAINTSPLASH_FUNC(0x02301AC8, void, self);
    self->mField0x8988 = 1;
}

VERIFY(0x02301AC8, setField0x8988ToOne_02301AC8);
