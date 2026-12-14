#include "paintsplash.h"

struct Obj02745934 {
    u8 _pad0x1C[0x1C];
    be<u32> mField0x1C;
    u8 _pad0x20[0x4];
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(Obj02745934, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Obj02745934, mField0x24, 0x24);
PAINTSPLASH_SIZE(Obj02745934, 0x28);

static u32 getField0x1COrSelfPlusC_02745934(Obj02745934* self)
{
    PAINTSPLASH_FUNC(0x02745934, u32, self);
    if (self->mField0x24 < 0x10u)
        return gabi::ea(self) + 0xCu;
    return self->mField0x1C;
}

VERIFY(0x02745934, getField0x1COrSelfPlusC_02745934);
