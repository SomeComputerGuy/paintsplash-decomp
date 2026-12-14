#include "paintsplash.h"

struct Obj02169010 {
    u8 _pad0x2281C[0x2281C];
    be<u32> mField0x2281C;
};

PAINTSPLASH_OFFSET(Obj02169010, mField0x2281C, 0x2281C);

static u32 leadingZerosMaskedField0x2281C_02169010(Obj02169010* self)
{
    PAINTSPLASH_FUNC(0x02169010, u32, self);
    u32 value = self->mField0x2281C;
    u32 leadingZeros = value != 0u ? (u32)__builtin_clz(value) : 32u;
    return ((leadingZeros << 27) | (leadingZeros >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x02169010, leadingZerosMaskedField0x2281C_02169010);
