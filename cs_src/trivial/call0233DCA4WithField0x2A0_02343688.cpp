#include "paintsplash.h"

struct Obj02343688 {
    u8 _pad0x2A0[0x2A0];
    be<u32> mField0x2A0;
};

PAINTSPLASH_OFFSET(Obj02343688, mField0x2A0, 0x2A0);

static u32 call0233DCA4WithField0x2A0_02343688(Obj02343688* self)
{
    PAINTSPLASH_FUNC(0x02343688, u32, self);
    return gabi::call<u32>(0x0233DCA4, (u32)self->mField0x2A0, self);
}

VERIFY(0x02343688, call0233DCA4WithField0x2A0_02343688);
