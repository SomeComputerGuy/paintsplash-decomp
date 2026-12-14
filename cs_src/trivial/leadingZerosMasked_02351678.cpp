#include "paintsplash.h"

struct Obj02351678 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Obj02351678, mField0x0, 0x0);

static u32 leadingZerosMasked_02351678(Obj02351678* self)
{
    PAINTSPLASH_FUNC(0x02351678, u32, self);
    u32 value = self->mField0x0;
    u32 leadingZeros = value != 0u ? (u32)__builtin_clz(value) : 32u;
    return ((leadingZeros << 27) | (leadingZeros >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x02351678, leadingZerosMasked_02351678);
