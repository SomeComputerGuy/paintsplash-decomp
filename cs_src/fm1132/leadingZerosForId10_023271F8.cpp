#include "paintsplash.h"
#include "Class_023271F8.h"

static u32 leadingZerosForId10_023271F8(Class_023271F8* self)
{
    PAINTSPLASH_FUNC(0x023271F8, u32, self);
    u32 other = gabi::call<u32>(0x0220AFC8, 10u);
    u32 combined = self->mSeededField0xC78.get() ^ other;
    u32 count = combined != 0u ? (u32)__builtin_clz(combined) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x023271F8, leadingZerosForId10_023271F8);
