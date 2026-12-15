#include "paintsplash.h"

struct Self02398D74 {
    u8 _pad0x30[0x30];
    be<u32> mItems0x30[5];
    u8 _pad0x44[0x108];
    be<u32> mField0x14C;
};

PAINTSPLASH_OFFSET(Self02398D74, mItems0x30, 0x30);
PAINTSPLASH_OFFSET(Self02398D74, mField0x14C, 0x14C);

static u32 applyToSlots_02398D74(Self02398D74* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x02398D74, u32, self, arg4);
    gabi::call<void>(0x023778F4, self, arg4);
    for (int i = 0; i < 5; i++) {
        u32 v = self->mItems0x30[i];
        if (v != 0) {
            gabi::call<void>(0x023778F4, v, arg4);
        }
    }
    u32 result = gabi::call<u32>(0x02379F54, arg4, 0u);
    self->mField0x14C = result;
    return result;
}

VERIFY(0x02398D74, applyToSlots_02398D74);
