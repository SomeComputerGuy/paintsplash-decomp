#include "paintsplash.h"
#include "Class_023C0484.h"

static void setMaskedBits_0269FFEC(Class_023C0484* self, u32* tableBase, u32 value)
{
    PAINTSPLASH_FUNC(0x0269FFEC, void, self, tableBase, value);
    u32 divergence = (u32)self->mEnd0x6 - (u32)self->mStart0x5; u8 shiftByte = self->mShift0x7;
    u32 offset = ((divergence << 2) | (divergence >> 30)) & 0xFFFFFFFCu; u32 shiftedValue = (shiftByte & 0x20u) != 0u ? 0u : (value << (shiftByte & 31u));
    u32 entryAddress = gabi::ea(tableBase) + offset;
    u32 entry = gabi::load<u32>(entryAddress); u32 mask = self->mMask0x8;
    *gabi::at<be<u32>>(entryAddress) = (entry & ~mask) | shiftedValue;
}

VERIFY(0x0269FFEC, setMaskedBits_0269FFEC);
