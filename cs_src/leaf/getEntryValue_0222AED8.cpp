#include "paintsplash.h"
#include "Class_0222AED8.h"

static u32 getEntryValue_0222AED8(Class_0222AED8* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0222AED8, u32, self, index);
    if (self->mEntryCount0x18 > index) {
        return gabi::load<u32>(gabi::ea(self) + 0x1Cu + (index << 2));
    }
    return 0;
}

VERIFY(0x0222AED8, getEntryValue_0222AED8);
