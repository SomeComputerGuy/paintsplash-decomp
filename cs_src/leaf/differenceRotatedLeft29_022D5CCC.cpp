#include "paintsplash.h"

struct DifferenceSource022D5CCC {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(DifferenceSource022D5CCC, mField0x0, 0x0);

static u32 differenceRotatedLeft29_022D5CCC(u32 subtrahend, DifferenceSource022D5CCC* source)
{
    PAINTSPLASH_FUNC(0x022D5CCC, u32, subtrahend, source);
    u32 difference = source->mField0x0.get() - subtrahend;
    return (((difference << 29) | (difference >> 3)) & 0x1FFFFFFFu);
}

VERIFY(0x022D5CCC, differenceRotatedLeft29_022D5CCC);
