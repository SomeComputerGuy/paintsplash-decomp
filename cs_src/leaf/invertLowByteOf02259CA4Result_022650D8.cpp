#include "paintsplash.h"

struct Holder022650D8 {
    u8 _pad0x1F8[0x1F8];
    be<u32> mField0x1F8;
};

PAINTSPLASH_OFFSET(Holder022650D8, mField0x1F8, 0x1F8);

static u32 invertLowByteOf02259CA4Result_022650D8(Holder022650D8* self)
{
    PAINTSPLASH_FUNC(0x022650D8, u32, self);
    u32 result = gabi::call<u32>(0x02259CA4, self, 0x0111010Du);
    return (result ^ 1u) & 0xFFu;
}

VERIFY(0x022650D8, invertLowByteOf02259CA4Result_022650D8);
