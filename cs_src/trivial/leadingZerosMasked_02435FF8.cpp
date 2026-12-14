#include "paintsplash.h"

struct Obj02435FF8 {
    u8 _pad0x234[0x234];
    be<u32> mField0x234;
};

PAINTSPLASH_OFFSET(Obj02435FF8, mField0x234, 0x234);

static u32 leadingZerosMasked_02435FF8(Obj02435FF8* self)
{
    PAINTSPLASH_FUNC(0x02435FF8, u32, self);
    u32 value = self->mField0x234;
    u32 leadingZeros = value != 0u ? (u32)__builtin_clz(value) : 32u;
    return ((leadingZeros << 27) | (leadingZeros >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x02435FF8, leadingZerosMasked_02435FF8);
