#include "paintsplash.h"

struct Fields02320584 {
    u8 _pad0x510[0x510];
    be<s32> mField0x510;
    u8 _pad0x514[0xC00 - 0x514];
    be<u32> mField0xC00;
    u8 _pad0xC04[0xC5C - 0xC04];
    be<u32> mField0xC5C;
};

PAINTSPLASH_OFFSET(Fields02320584, mField0x510, 0x510);
PAINTSPLASH_OFFSET(Fields02320584, mField0xC00, 0xC00);
PAINTSPLASH_OFFSET(Fields02320584, mField0xC5C, 0xC5C);

static u32 getField0xC00UnlessBitSet_02320584(Fields02320584* self)
{
    PAINTSPLASH_FUNC(0x02320584, u32, self);
    if (self->mField0x510.get() == 10 || ((self->mField0xC5C.get() >> 6) & 1u) != 0)
        return self->mField0xC00.get();
    return 0u;
}

VERIFY(0x02320584, getField0xC00UnlessBitSet_02320584);
