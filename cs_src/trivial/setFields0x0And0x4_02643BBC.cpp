#include "paintsplash.h"

struct Obj02643BBC {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Obj02643BBC, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Obj02643BBC, mField0x4, 0x4);

static void setFields0x0And0x4_02643BBC(Obj02643BBC* self, u32 value0x0, u32 value0x4)
{
    PAINTSPLASH_FUNC(0x02643BBC, void, self, value0x0, value0x4);
    self->mField0x0 = value0x0; self->mField0x4 = value0x4;
}

VERIFY(0x02643BBC, setFields0x0And0x4_02643BBC);
