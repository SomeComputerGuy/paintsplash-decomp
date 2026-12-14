#include "paintsplash.h"

struct Object02655BB4 {
    u8 _pad0x48[0x48];
    be<u32> mField0x48;
};

PAINTSPLASH_OFFSET(Object02655BB4, mField0x48, 0x48);

static u32 isField0x48Equal3_02655BB4(Object02655BB4* self)
{
    PAINTSPLASH_FUNC(0x02655BB4, u32, self);
    return (self->mField0x48 ^ 3u) == 0u ? 1u : 0u;
}

VERIFY(0x02655BB4, isField0x48Equal3_02655BB4);
