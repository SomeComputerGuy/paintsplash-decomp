#include "paintsplash.h"

struct FindValueArray020F2AD8 {
    be<u32> mData0x0;
    be<s32> mCount0x4;
};

PAINTSPLASH_OFFSET(FindValueArray020F2AD8, mData0x0, 0x0);
PAINTSPLASH_OFFSET(FindValueArray020F2AD8, mCount0x4, 0x4);

static u32 findValueInArray_020F2AD8(FindValueArray020F2AD8* self, u32 targetPtr)
{
    PAINTSPLASH_FUNC(0x020F2AD8, u32, self, targetPtr);
    u32 count = (u32)self->mCount0x4, target = gabi::load<u32>(targetPtr);
    if (count != 0u) {
        u32 data = self->mData0x0;
        for (u32 index = 0; index < count; index += 1u) {
            u32 element = gabi::load<u32>(data + index * 4u);
            if (element == target) {
                u32 inverted = ~index;
                u64 firstSum = (u64)inverted + 0xFFFFFFFFull;
                u32 decremented = (u32)firstSum;
                u64 secondSum = (u64)(~decremented) + inverted + (firstSum >> 32);
                return (u32)secondSum;
            }
        }
    }
    u32 inverted = 0u;
    u64 firstSum = (u64)inverted + 0xFFFFFFFFull;
    u32 decremented = (u32)firstSum;
    u64 secondSum = (u64)(~decremented) + (firstSum >> 32);
    return (u32)secondSum;
}

VERIFY(0x020F2AD8, findValueInArray_020F2AD8);
