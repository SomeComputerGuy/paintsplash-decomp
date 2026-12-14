#include "paintsplash.h"

struct Obj0225B97C {
    u8 _pad0x524[0x524];
    be<u32> mField0x524;
};

PAINTSPLASH_OFFSET(Obj0225B97C, mField0x524, 0x524);

static void setFlag0x2InField0x524_0225B97C(Obj0225B97C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0225B97C, void, self, value);
    if (value == 0) {
        self->mField0x524 &= ~2u;
    } else {
        self->mField0x524 |= 2u;
    }
}

VERIFY(0x0225B97C, setFlag0x2InField0x524_0225B97C);
