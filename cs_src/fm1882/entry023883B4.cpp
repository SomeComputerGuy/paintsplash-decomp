#include "paintsplash.h"

struct Pool023883B4 {
    u8 _pad0x0[0x4];
    be<u32> mPtr0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Pool023883B4, mPtr0x4, 0x4);
PAINTSPLASH_OFFSET(Pool023883B4, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Pool023883B4, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Pool023883B4, mField0x10, 0x10);

static u32 decomp023883B4(Pool023883B4* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x023883B4, u32, self, arg4);
    u32 obj = gabi::call<u32>(0x02388290, self, arg4);
    if (obj != 0) {
        gabi::store<u32>(obj + 0xEC, gabi::load<u32>(obj + 0xEC) + 1);
        return obj;
    }
    u32 result = gabi::call<u32>(0x02413E40, 0xF8u, 4u, 0x6C697665u);
    if (result != 0)
        result = gabi::call<u32>(0x02386C1C, result, self, arg4);
    u32 off = (u32)self->mField0x10;
    gabi::store<u32>(result + off, 0), gabi::store<u32>(result + off + 4, 0);
    if (gabi::load<u32>((u32)self->mPtr0x4) == 0) {
        self->mField0xC = result, self->mField0x8 = result;
        return result;
    }
    u32 head = (u32)self->mField0xC;
    gabi::store<u32>(head + (u32)self->mField0x10 + 4, result);
    gabi::store<u32>(result + (u32)self->mField0x10, gabi::load<u32>((u32)self->mPtr0x4));
    self->mField0xC = result;
    return result;
}

VERIFY(0x023883B4, decomp023883B4);
