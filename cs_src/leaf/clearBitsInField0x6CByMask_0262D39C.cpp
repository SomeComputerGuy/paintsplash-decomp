#include "paintsplash.h"

struct Owner0262D39C {
    u8 _pad0x6C[0x6C];
    be<u32> mField0x6C;
};

PAINTSPLASH_OFFSET(Owner0262D39C, mField0x6C, 0x6C);

static void clearBitsInField0x6CByMask_0262D39C(Owner0262D39C* self, u32 mask)
{
    PAINTSPLASH_FUNC(0x0262D39C, void, self, mask);
    self->mField0x6C &= ~mask;
}

VERIFY(0x0262D39C, clearBitsInField0x6CByMask_0262D39C);
