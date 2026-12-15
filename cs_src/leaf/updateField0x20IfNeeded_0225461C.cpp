#include "paintsplash.h"

struct Obj0225461C {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
    u8 _pad0x1C[0x4];
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(Obj0225461C, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Obj0225461C, mField0x20, 0x20);

static void updateField0x20IfNeeded_0225461C(Obj0225461C* self, u32 index, u32 flag)
{
    PAINTSPLASH_FUNC(0x0225461C, void, self, index, flag);
    if (self->mField0x20 != 0 && (s32)flag == 0) {
        return;
    }
    self->mField0x20 = self->mField0x18 + (index << 4);
}

VERIFY(0x0225461C, updateField0x20IfNeeded_0225461C);
