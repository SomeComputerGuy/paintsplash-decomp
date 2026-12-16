#include "paintsplash.h"

struct Node02114F80 {
    be<u32> mField0x0;
    u8 _pad0x4[0x4];
    be<u32> mState0x8;
};

PAINTSPLASH_OFFSET(Node02114F80, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Node02114F80, mState0x8, 0x8);

static void resetNode_02114F80(Node02114F80* self)
{
    PAINTSPLASH_FUNC(0x02114F80, void, self);
    if (self->mState0x8.get() != 4u) {
        gabi::call<void>(0x02114EB8, self);
        u32 value = gabi::call<u32>(0x0211E43C, 0u);
        self->mField0x0 = value;
        gabi::call<void>(0x0211E4A0, self->mField0x0.get(), gabi::at<u8>(0x100161D4u));
    }
}

VERIFY(0x02114F80, resetNode_02114F80);
