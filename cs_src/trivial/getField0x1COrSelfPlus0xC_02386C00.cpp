#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Linked02386C00);

struct Object02386C00 {
    u8 _pad0x1C[0x1C];
    gptr<Linked02386C00> mField0x1C;
    u8 _pad0x20[0x4];
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(Object02386C00, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Object02386C00, mField0x24, 0x24);

static u8* getField0x1COrSelfPlus0xC_02386C00(Object02386C00* self)
{
    PAINTSPLASH_FUNC(0x02386C00, u8*, self);
    if (self->mField0x24 < 0x10u) {
        return (u8*)self + 0xC;
    }
    return (u8*)self->mField0x1C.get();
}

VERIFY(0x02386C00, getField0x1COrSelfPlus0xC_02386C00);
