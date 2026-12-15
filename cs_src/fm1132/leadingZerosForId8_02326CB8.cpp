#include "paintsplash.h"

struct ClzObject02326CB8 {
    u8 _pad0x0[0xC78];
    be<u32> mSeededField0xC78;
};
PAINTSPLASH_OFFSET(ClzObject02326CB8, mSeededField0xC78, 0xC78);

static u32 leadingZerosForId8_02326CB8(ClzObject02326CB8* self)
{
    PAINTSPLASH_FUNC(0x02326CB8, u32, self);
    u32 other = gabi::call<u32>(0x0220AFC8, 8u);
    u32 combined = self->mSeededField0xC78.get() ^ other;
    u32 count = combined != 0u ? (u32)__builtin_clz(combined) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x02326CB8, leadingZerosForId8_02326CB8);
