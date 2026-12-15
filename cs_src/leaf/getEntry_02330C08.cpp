#include "paintsplash.h"

struct Entry02330C08 {
    u8 _pad0xC[0xC];
};

PAINTSPLASH_SIZE(Entry02330C08, 0xC);

static Entry02330C08* getEntry02330C08(u32 index)
{
    PAINTSPLASH_FUNC(0x02330C08, Entry02330C08*, index);
    return gabi::at<Entry02330C08>(0x10037F60u + index * 0xCu);
}

VERIFY(0x02330C08, getEntry02330C08);
