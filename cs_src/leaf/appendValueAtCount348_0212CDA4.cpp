#include "paintsplash.h"

struct Obj0212CDA4 {
    u8 _pad0x4D4[0x4D4];
    be<u32> mField0x4D4;
};

PAINTSPLASH_OFFSET(Obj0212CDA4, mField0x4D4, 0x4D4);

static void appendValueAtCount348_0212CDA4(Obj0212CDA4* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0212CDA4, void, self, value);
    u32 index = self->mField0x4D4;
    if (index >= 99) {
        return;
    }
    gabi::store<u32>(gabi::ea(self) + 0x348 + (index << 2), value); self->mField0x4D4 = self->mField0x4D4 + 1;
}

VERIFY(0x0212CDA4, appendValueAtCount348_0212CDA4);
