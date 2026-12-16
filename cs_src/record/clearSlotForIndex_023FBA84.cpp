#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Base023FBA84);
PAINTSPLASH_OPAQUE(Slot023FBA84);

struct IndexSource023FBA84 {
    be<u32> mValue;
};

static void clearSlotForIndex_023FBA84(Base023FBA84* base, IndexSource023FBA84* source)
{
    PAINTSPLASH_FUNC(0x023FBA84, void, base, source);
    u32 value = source->mValue;
    u32 quotient = (u32)(((u64)0xCCCCCCCDu * value) >> 32);
    quotient = ((quotient << 28) | (quotient >> 4)) & 0x0FFFFFFFu;
    u32 index = value - quotient * 20u;
    u32 baseAddr = gabi::ea(base);
    gabi::store<u32>(baseAddr + 0x3F7A28u + index * 12u + 8u, 0u), gabi::call<void>(0x02400008, gabi::at<Slot023FBA84>(baseAddr + 0x3F7A28u + 0xF0u + index * 0x4FCu)), gabi::store<u8>(baseAddr + 0x3F7A28u + 0x6518u + index, 0u);
}

VERIFY(0x023FBA84, clearSlotForIndex_023FBA84);
