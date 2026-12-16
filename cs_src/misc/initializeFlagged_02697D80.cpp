#include "paintsplash.h"

struct Flagged02697D80 {
    be<u8> mField0x0;
    be<u8> mField0x1;
    u8 _pad0x2[2];
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Flagged02697D80, mField0x4, 0x4);
PAINTSPLASH_SIZE(Flagged02697D80, 8);

static Flagged02697D80* initializeFlagged_02697D80(Flagged02697D80* self)
{
    PAINTSPLASH_FUNC(0x02697D80, Flagged02697D80*, self);
    Flagged02697D80* obj = self;
    if (obj == nullptr) {
        obj = gabi::call<Flagged02697D80*>(0x02413DAC, 8u);
        if (obj == nullptr) {
            return nullptr;
        }
    }
    obj->mField0x1 = 1; obj->mField0x0 = 1; obj->mField0x4 = 0x1009E818u;
    gabi::call<void>(0x02709154, 0x100CF858u);
    return obj;
}

VERIFY(0x02697D80, initializeFlagged_02697D80);
