#include "paintsplash.h"

struct WordSlot02212758 {
    be<u32> mValue;
};

static u32 getIndexedField0x5B8_02212758(u8* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02212758, u32, self, index);
    return gabi::at<WordSlot02212758>(gabi::ea(self) + index * 4u + 0x5B8u)->mValue;
}

VERIFY(0x02212758, getIndexedField0x5B8_02212758);
