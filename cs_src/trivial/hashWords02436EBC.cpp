#include "paintsplash.h"
#include "Class_02436E84.h"

static u32 hashWords_02436EBC(Class_02436E84* self)
{
    PAINTSPLASH_FUNC(0x02436EBC, u32, self);
    u32 difference = self->mFirst0x23C ^ self->mSecond0x244;
    u32 leadingZeros = difference != 0 ? (u32)__builtin_clz(difference) : 32u;
    return ((leadingZeros << 27) | (leadingZeros >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x02436EBC, hashWords_02436EBC);
