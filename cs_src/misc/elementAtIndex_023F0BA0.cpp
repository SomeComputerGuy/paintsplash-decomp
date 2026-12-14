#include "paintsplash.h"

struct Entry023F0BA0 {
    u8 _pad0xC[0xC];
};

PAINTSPLASH_SIZE(Entry023F0BA0, 0xC);

static Entry023F0BA0* elementAtIndex_023F0BA0(Entry023F0BA0* base, u32 index)
{
    PAINTSPLASH_FUNC(0x023F0BA0, Entry023F0BA0*, base, index);
    return gabi::at<Entry023F0BA0>(gabi::ea(base) + index * 0xCu);
}

VERIFY(0x023F0BA0, elementAtIndex_023F0BA0);
