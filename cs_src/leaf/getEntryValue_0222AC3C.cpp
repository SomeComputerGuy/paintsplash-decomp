#include "paintsplash.h"

struct Table0222AC3C {
    u8 _pad0x18[0x18];
    be<u32> mEntryCount0x18;
};

PAINTSPLASH_OFFSET(Table0222AC3C, mEntryCount0x18, 0x18);

static u32 getEntryValue_0222AC3C(Table0222AC3C* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0222AC3C, u32, self, index);
    if (self->mEntryCount0x18 > index) {
        return gabi::load<u32>(gabi::ea(self) + 0x1Cu + (index << 2));
    }
    return 0;
}

VERIFY(0x0222AC3C, getEntryValue_0222AC3C);
