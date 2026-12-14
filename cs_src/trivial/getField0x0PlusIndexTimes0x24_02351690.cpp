#include "paintsplash.h"

struct Obj02351690 {
    be<u32> mBase;
};

PAINTSPLASH_OFFSET(Obj02351690, mBase, 0x0);

static u32 getField0x0PlusIndexTimes0x24_02351690(Obj02351690* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02351690, u32, self, index);
    return self->mBase + index * 0x24u;
}

VERIFY(0x02351690, getField0x0PlusIndexTimes0x24_02351690);
