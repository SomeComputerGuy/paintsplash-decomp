#include "paintsplash.h"

struct Object0272C4AC {
    u8 _pad0x218[0x218];
    be<u16> mField0x218;
    be<u16> mField0x21A;
    be<u16> mField0x21C;
    be<u16> mField0x21E;
    be<u32> mField0x220;
    be<u32> mField0x224;
};

PAINTSPLASH_OFFSET(Object0272C4AC, mField0x218, 0x218);
PAINTSPLASH_OFFSET(Object0272C4AC, mField0x21A, 0x21A);
PAINTSPLASH_OFFSET(Object0272C4AC, mField0x21C, 0x21C);
PAINTSPLASH_OFFSET(Object0272C4AC, mField0x21E, 0x21E);
PAINTSPLASH_OFFSET(Object0272C4AC, mField0x220, 0x220);
PAINTSPLASH_OFFSET(Object0272C4AC, mField0x224, 0x224);

static u32 initializeObjectFields_0272C4AC(Object0272C4AC* self)
{
    PAINTSPLASH_FUNC(0x0272C4AC, u32, self);
    u32 result = gabi::call<u32>(0x0272E7A0, self);
    self->mField0x220 = 0u, self->mField0x224 = 1u, self->mField0x21E = 0, self->mField0x218 = 0, self->mField0x21C = 0, self->mField0x21A = 0;
    return result;
}

VERIFY(0x0272C4AC, initializeObjectFields_0272C4AC);
