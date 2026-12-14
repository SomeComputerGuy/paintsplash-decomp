#include "paintsplash.h"

struct U16Slot02210914 {
    be<u16> mValue;
};

static void clearU16AtIndex_02210914(u8* base, u32 index)
{
    PAINTSPLASH_FUNC(0x02210914, void, base, index);
    gabi::at<U16Slot02210914>(gabi::ea(base) + index * 2u)->mValue = 0;
}

VERIFY(0x02210914, clearU16AtIndex_02210914);
