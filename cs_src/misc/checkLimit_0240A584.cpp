#include "paintsplash.h"

struct Inner0240A584 {
    be<u32> mWord0x0;
    be<u32> mWord0x4;
    be<u32> mWord0x8;
};

struct Holder0240A584 {
    u8 _pad0x310[0x310];
    gptr<Inner0240A584> mField0x310;
};

struct Limit0240A584 {
    be<u32> mField0x0;
    u8 _pad0x10[0x10];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Inner0240A584, mWord0x0, 0x0);
PAINTSPLASH_OFFSET(Inner0240A584, mWord0x4, 0x4);
PAINTSPLASH_OFFSET(Inner0240A584, mWord0x8, 0x8);
PAINTSPLASH_OFFSET(Holder0240A584, mField0x310, 0x310);
PAINTSPLASH_OFFSET(Limit0240A584, mField0x14, 0x14);

static u32 checkLimit0240A584(Holder0240A584* self)
{
    PAINTSPLASH_FUNC(0x0240A584, u32, self);
    u32 innerEa = self->mField0x310.v.get();
    if ((s32)innerEa == 0)
        return 0u;
    Inner0240A584* inner = self->mField0x310.get();
    u32 either = inner->mWord0x0 | inner->mWord0x4;
    u32 leadingZeros = either != 0 ? (u32)__builtin_clz(either) : 32u;
    u32 rotated = ((leadingZeros << 27) | (leadingZeros >> 5)) & 0x07FFFFFFu;
    if (rotated != 0)
        return 0u;
    u32 limitEa = gabi::call<u32>(0x02414A40, innerEa);
    if ((s32)limitEa == 0)
        return 0u;
    Limit0240A584* limit = gabi::at<Limit0240A584>(limitEa);
    if ((s32)limit->mField0x0 == 0)
        return 0u;
    return limit->mField0x14 == inner->mWord0x8 ? 1u : 0u;
}

VERIFY(0x0240A584, checkLimit0240A584);
