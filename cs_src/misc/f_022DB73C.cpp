#include "paintsplash.h"

struct Obj022DB73C {
    u8 _pad0x20[0x20];
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(Obj022DB73C, mField0x20, 0x20);

PAINTSPLASH_OPAQUE(Self022DB73C);

static u32 check022DB73C(Self022DB73C* self)
{
    PAINTSPLASH_FUNC(0x022DB73C, u32, self);
    u32 result = 0;
    if (gabi::call<s32>(0x02265368, self) == 1) {
        Obj022DB73C* obj = gabi::call<Obj022DB73C*>(0x02261E6C, self);
        if (!(((u32)obj->mField0x20 >> 19) & 1)) {
            result = 1;
        }
    }
    return result;
}

VERIFY(0x022DB73C, check022DB73C);
