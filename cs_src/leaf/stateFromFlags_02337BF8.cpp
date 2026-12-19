#include "paintsplash.h"
#include "Class_02337A7C.h"

static u32 stateFromFlags_02337BF8(Class_02337A7C* self)
{
    PAINTSPLASH_FUNC(0x02337BF8, u32, self);
    if ((self->mFlags0x8 & 0x01E8u) != 64u)
        return 0u;
    if ((self->mFlags0x24 & 64u) == 0u)
        return 1u;
    return 2u;
}

VERIFY(0x02337BF8, stateFromFlags_02337BF8);
