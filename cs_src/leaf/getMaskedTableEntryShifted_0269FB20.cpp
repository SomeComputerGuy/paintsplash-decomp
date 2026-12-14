#include "paintsplash.h"

struct Object0269FB20 {
    u8 _pad0x6[0x6];
    be<u8> mIndex;
    be<u8> mShift;
    be<u32> mMask;
};

PAINTSPLASH_OFFSET(Object0269FB20, mMask, 0x8);

static u32 getMaskedTableEntryShifted_0269FB20(Object0269FB20* self, u32* table)
{
    PAINTSPLASH_FUNC(0x0269FB20, u32, self, table);
    u32 entry = gabi::load<u32>(gabi::ea(table) + (u32)self->mIndex * 4u);
    u32 masked = entry & self->mMask; if ((self->mShift & 0x20u) != 0) return 0;
    return masked >> (self->mShift & 31u);
}

VERIFY(0x0269FB20, getMaskedTableEntryShifted_0269FB20);
