#include "paintsplash.h"

struct Inner022F1870 {
    u8 _pad0x78[0x78];
    be<u32> mField0x78;
};

struct Obj022F1870 {
    u8 _pad0x114[0x114];
    be<u32> mInner0x114;
};

PAINTSPLASH_OFFSET(Inner022F1870, mField0x78, 0x78);
PAINTSPLASH_OFFSET(Obj022F1870, mInner0x114, 0x114);

static u32 checkObj022F1870(Obj022F1870* self)
{
    PAINTSPLASH_FUNC(0x022F1870, u32, self);
    Inner022F1870* inner = gabi::at<Inner022F1870>(self->mInner0x114.get());
    if (!inner) {
        return 1u;
    }
    u32 result = 0u;
    if (gabi::call<u32>(0x02358500, inner->mField0x78.get(), 0u) == 0u) {
        Inner022F1870* innerAgain = gabi::at<Inner022F1870>(self->mInner0x114.get());
        if (gabi::call<u32>(0x02358510, innerAgain->mField0x78.get(), 0u) != 0u) {
            result = 1u;
        }
    }
    return result & 0xFFu;
}

VERIFY(0x022F1870, checkObj022F1870);
