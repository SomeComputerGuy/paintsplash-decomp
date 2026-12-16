#include "paintsplash.h"

struct AcquireMid02710048;
struct AcquireInner02710048;
struct AcquireContext02710048;

struct AcquireSelf02710048 {
    gptr<AcquireMid02710048> mMid0x0;
};

struct AcquireMid02710048 {
    gptr<AcquireInner02710048> mInner0x0;
};

struct AcquireInner02710048 {
    u8 _pad0x48[0x48];
    gptr<AcquireContext02710048> mContext0x48;
};

struct AcquireContext02710048 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
    be<u32> mField0x18;
    be<u32> mField0x1C;
};

PAINTSPLASH_OFFSET(AcquireSelf02710048, mMid0x0, 0x0);
PAINTSPLASH_OFFSET(AcquireMid02710048, mInner0x0, 0x0);
PAINTSPLASH_OFFSET(AcquireInner02710048, mContext0x48, 0x48);
PAINTSPLASH_OFFSET(AcquireContext02710048, mField0x14, 0x14);
PAINTSPLASH_OFFSET(AcquireContext02710048, mField0x18, 0x18);
PAINTSPLASH_OFFSET(AcquireContext02710048, mField0x1C, 0x1C);

static u32 acquire02710048(AcquireSelf02710048* self, u32 arg2, u32 outPair, u32* limit)
{
    PAINTSPLASH_FUNC(0x02710048, u32, self, arg2, outPair, limit);
    AcquireContext02710048* context = self->mMid0x0->mInner0x0->mContext0x48;
    if (gabi::call<u32>(0x027256B8, context, arg2) == 0) {
        return 0x001E8486u;
    }
    u32 field14 = context->mField0x14.get();
    u32 next = gabi::call<u32>(0x02725908, context, arg2, field14 - 1u, 0xFFFFFFFFu);
    s32 limitValue = (s32)gabi::load<u32>(gabi::ea(limit));
    if (limitValue >= 0 && limitValue < (s32)next) {
        return 0x001E8486u;
    }
    if ((s32)next >= 0) {
        AcquireMid02710048* mid = self->mMid0x0.get();
        gabi::call<u32>(0x027199B4, mid, 1u, next, arg2);
        u32 innerResult = gabi::call<u32>(0x02722DA0, context, arg2, next);
        AcquireMid02710048* midAgain = self->mMid0x0.get();
        u32 flag = gabi::load<u8>(gabi::ea(midAgain) + 0x485u);
        if (flag == 1u) {
            u32 field18 = gabi::load<u32>(innerResult + 0x18u), field1C = gabi::load<u32>(innerResult + 0x1Cu);
            gabi::store<u32>(outPair, field18), gabi::store<u32>(outPair + 0x4u, field1C);
            gabi::call<u32>(0x02719A6C, midAgain, arg2, field18, field1C, arg2);
        }
    }
    gabi::store<u32>(gabi::ea(limit), next);
    return 0u;
}

VERIFY(0x02710048, acquire02710048);
