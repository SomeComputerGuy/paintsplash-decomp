#include "paintsplash.h"

struct Object02320F70 {
    u8 _pad0x4C[0x4C];
    be<u32> mField0x4C;
    be<u32> mField0x50;
};

struct Inner02320F70 {
    u8 _pad0x20[0x20];
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(Object02320F70, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(Object02320F70, mField0x50, 0x50);
PAINTSPLASH_OFFSET(Inner02320F70, mField0x20, 0x20);

static u32 check02320F70(Object02320F70* self)
{
    PAINTSPLASH_FUNC(0x02320F70, u32, self);
    if (gabi::call<u32>(0x0231C808u, self) == 0u) {
        Inner02320F70* inner = gabi::at<Inner02320F70>(gabi::call<u32>(0x02260964u, self));
        if ((s32)inner->mField0x20.get() != 17) return 0;
    }
    u32 kind = gabi::call<u32>(0x02320F68u, self);
    if ((s32)kind == 6) return 0;
    Object02320F70* inner = gabi::at<Object02320F70>(gabi::call<u32>(0x0231C800u, self));
    if (((inner->mField0x50.get() >> 9) & 1u) != 0u) return 0;
    if ((s32)kind == 0) return inner->mField0x4C.get() == 200u ? 0u : 1u;
    return (s32)inner->mField0x4C.get() < 200 ? 1u : 0u;
}

VERIFY(0x02320F70, check02320F70);
