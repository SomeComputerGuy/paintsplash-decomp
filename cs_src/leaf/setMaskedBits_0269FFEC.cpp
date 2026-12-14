#include "paintsplash.h"

struct MaskedBits0269FFEC {
    u8 _pad0x5[0x5];
    be<u8> mStart0x5;
    be<u8> mEnd0x6;
    be<u8> mShift0x7;
    be<u32> mMask0x8;
};

PAINTSPLASH_OFFSET(MaskedBits0269FFEC, mStart0x5, 0x5);
PAINTSPLASH_OFFSET(MaskedBits0269FFEC, mEnd0x6, 0x6);
PAINTSPLASH_OFFSET(MaskedBits0269FFEC, mShift0x7, 0x7);
PAINTSPLASH_OFFSET(MaskedBits0269FFEC, mMask0x8, 0x8);

static void setMaskedBits_0269FFEC(MaskedBits0269FFEC* self, u32* tableBase, u32 value)
{
    PAINTSPLASH_FUNC(0x0269FFEC, void, self, tableBase, value);
    u32 divergence = (u32)self->mEnd0x6 - (u32)self->mStart0x5; u8 shiftByte = self->mShift0x7;
    u32 offset = ((divergence << 2) | (divergence >> 30)) & 0xFFFFFFFCu; u32 shiftedValue = (shiftByte & 0x20u) != 0u ? 0u : (value << (shiftByte & 31u));
    u32 entryAddress = gabi::ea(tableBase) + offset;
    u32 entry = gabi::load<u32>(entryAddress); u32 mask = self->mMask0x8;
    *gabi::at<be<u32>>(entryAddress) = (entry & ~mask) | shiftedValue;
}

VERIFY(0x0269FFEC, setMaskedBits_0269FFEC);
