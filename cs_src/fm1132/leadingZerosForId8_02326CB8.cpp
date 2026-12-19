#include "paintsplash.h"
#include "Class_02326FB8.h"

static u32 leadingZerosForId8_02326CB8(Class_02326FB8* self)
{
    PAINTSPLASH_FUNC(0x02326CB8, u32, self);
    u32 other = gabi::call<u32>(0x0220AFC8, 8u);
    u32 combined = self->mSeededField0xC78.get() ^ other;
    u32 count = combined != 0u ? (u32)__builtin_clz(combined) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x02326CB8, leadingZerosForId8_02326CB8);
