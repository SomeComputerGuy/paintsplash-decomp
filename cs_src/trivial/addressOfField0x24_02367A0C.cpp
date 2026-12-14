#include "paintsplash.h"

static u8* addressOfField0x24_02367A0C(u8* self)
{
    PAINTSPLASH_FUNC(0x02367A0C, u8*, self);
    return self + 0x24;
}

VERIFY(0x02367A0C, addressOfField0x24_02367A0C);
