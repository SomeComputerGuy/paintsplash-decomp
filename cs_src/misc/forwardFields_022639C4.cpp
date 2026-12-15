#include "paintsplash.h"

struct Object022639C4 {
    u8 _pad0x940[0x940];
    be<s32> mField0x940;
    be<s32> mField0x944;
    be<s32> mField0x948;
};

PAINTSPLASH_OFFSET(Object022639C4, mField0x940, 0x940);
PAINTSPLASH_OFFSET(Object022639C4, mField0x944, 0x944);
PAINTSPLASH_OFFSET(Object022639C4, mField0x948, 0x948);

static void forwardFields_022639C4(Object022639C4* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x022639C4, void, self, argument);
    gabi::call<void>(0x02271248, gabi::at<u8>(gabi::ea(self) + 0x67Cu), argument);
    if (self->mField0x940 != 0) gabi::call<void>(0x0226E31C, (u32)self->mField0x940, argument);
    if (self->mField0x944 != 0) gabi::call<void>(0x02271248, (u32)self->mField0x944, argument);
    if (self->mField0x948 != 0) gabi::call<void>(0x02271248, (u32)self->mField0x948, argument);
}

VERIFY(0x022639C4, forwardFields_022639C4);
