#include "paintsplash.h"
#include "Class_023267CC.h"

static u32 leadingZerosForId7_023267CC(Class_023267CC* self)
{
    PAINTSPLASH_FUNC(0x023267CC, u32, self);
    u32 other = gabi::call<u32>(0x0220AFC8, 7u);
    u32 combined = self->mSeededField0xC78.get() ^ other;
    u32 count = combined != 0u ? (u32)__builtin_clz(combined) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x023267CC, leadingZerosForId7_023267CC);
