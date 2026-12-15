#include "paintsplash.h"

struct ShiftOwner023EBB0C {
    u8 _pad0x1C[0x1C];
    be<s32> mGate0x1C;
    be<s32> mGate0x20;
};

PAINTSPLASH_OFFSET(ShiftOwner023EBB0C, mGate0x1C, 0x1C);
PAINTSPLASH_OFFSET(ShiftOwner023EBB0C, mGate0x20, 0x20);

static void addToU16Array_023EBB0C(u32 base, s32 count, s32 delta)
{
    for (s32 index = 0; index < count; ++index) {
        be<u16>& slot = gabi::at<be<u16>>(base)[index];
        slot = (u16)((u32)slot + (u32)delta);
    }
}

static u32 shiftChannelValues_023EBB0C(ShiftOwner023EBB0C* self, s32 delta)
{
    PAINTSPLASH_FUNC(0x023EBB0C, u32, self, delta);
    u32 result = gabi::ea(self);
    if (self->mGate0x1C > 0) {
        Pair32 values = gabi::call<Pair32>(0x023381BC, gabi::ea(self) + 8, 0, (u32)self->mGate0x1C);
        result = values.r3;
        if ((s32)values.r4 > 0)
            addToU16Array_023EBB0C(result, (s32)values.r4, delta);
    }
    if (self->mGate0x20 > 0) {
        Pair32 values = gabi::call<Pair32>(0x023381BC, gabi::ea(self) + 0x10, 0, (u32)self->mGate0x20);
        result = values.r3;
        if ((s32)values.r4 > 0)
            addToU16Array_023EBB0C(result, (s32)values.r4, delta);
    }
    return result;
}

VERIFY(0x023EBB0C, shiftChannelValues_023EBB0C);
