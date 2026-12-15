#include "paintsplash.h"

struct Element0209C558 {
    be<u32> mField0x0;
};

struct Object0209C558 {
    u8 _pad0x14[0x14];
    gptr<Element0209C558> mEntries0x14;
    be<u32> mCount0x18;
};

PAINTSPLASH_OFFSET(Element0209C558, mField0x0, 0);
PAINTSPLASH_OFFSET(Object0209C558, mEntries0x14, 0x14);
PAINTSPLASH_OFFSET(Object0209C558, mCount0x18, 0x18);

static u32 findElement0209C558(Object0209C558* self)
{
    PAINTSPLASH_FUNC(0x0209C558, u32, self);
    for (u32 index = 0u; index < (u32)self->mCount0x18; ++index) {
        u32 entriesAddress = gabi::ea(self->mEntries0x14.get());
        u32 elementAddress = gabi::load<u32>(entriesAddress + index * 4u);
        if (gabi::call<s32>(0x02027504, elementAddress + 0x148u) != 0) {
            return 1u;
        }
    }
    return 0u;
}

VERIFY(0x0209C558, findElement0209C558);
