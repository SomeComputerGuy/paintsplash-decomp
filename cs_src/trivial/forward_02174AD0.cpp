#include "paintsplash.h"

struct Obj02174AD0 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Obj02174AD0, mField0xC, 0xC);

static u32 forward_02174AD0(Obj02174AD0* self)
{
    PAINTSPLASH_FUNC(0x02174AD0, u32, self);
    return gabi::call<u32>(0x0212E7F0, (u32)self->mField0xC, 11u);
}

VERIFY(0x02174AD0, forward_02174AD0);
