#include "paintsplash.h"

struct Object0266D278 {
    u8 _pad0x34[0x34];
    be<u32> mField0x34;
};

PAINTSPLASH_OFFSET(Object0266D278, mField0x34, 0x34);

static u32 isField0x34Equal5_0266D278(Object0266D278* self)
{
    PAINTSPLASH_FUNC(0x0266D278, u32, self);
    return (self->mField0x34 ^ 5u) == 0u ? 1u : 0u;
}

VERIFY(0x0266D278, isField0x34Equal5_0266D278);
