#include "paintsplash.h"
#include "Class_100AFB58.h"

static u32 advanceHead_02711670(Class_100AFB58* self)
{
    PAINTSPLASH_FUNC(0x02711670, u32, self);
    u32 end = self->mEnd; u32 index = self->mIndex;
    if (end == index) {
        return 0;
    }
    u32 element = self->mBase + index * 0x88;
    u32 result = gabi::call<u32>(0x02711588, self, index);
    self->mIndex = result;
    return element;
}

VERIFY(0x02711670, advanceHead_02711670);
