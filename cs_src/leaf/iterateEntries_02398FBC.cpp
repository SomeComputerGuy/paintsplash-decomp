#include "paintsplash.h"

struct Object02398FBC {
    u8 _pad0x120[0x120];
    be<u32> mBase0x120;
    be<u32> mCount0x124;
    be<u32> mField0x128;
    be<u32> mField0x12C;
};

PAINTSPLASH_OFFSET(Object02398FBC, mBase0x120, 0x120);
PAINTSPLASH_OFFSET(Object02398FBC, mCount0x124, 0x124);
PAINTSPLASH_OFFSET(Object02398FBC, mField0x128, 0x128);
PAINTSPLASH_OFFSET(Object02398FBC, mField0x12C, 0x12C);

static void iterateEntries_02398FBC(Object02398FBC* self)
{
    PAINTSPLASH_FUNC(0x02398FBC, void, self);
    u32 offset = 0;
    for (u32 i = 0; i < self->mCount0x124; i++) {
        gabi::call<void>(0x02403378, self->mBase0x120 + offset, self->mField0x128.get(), self->mField0x12C.get());
        offset += 0x14u;
    }
}

VERIFY(0x02398FBC, iterateEntries_02398FBC);
