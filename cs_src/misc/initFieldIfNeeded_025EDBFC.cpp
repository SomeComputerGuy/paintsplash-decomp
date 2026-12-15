#include "paintsplash.h"

struct InnerObject025EDBFC {
    u8 _pad0x78[0x78];
    be<u32> mValue0x78;
};

struct Object025EDBFC {
    u8 _pad0x8[0x8];
    gptr<InnerObject025EDBFC> mInner0x8;
    u8 _pad0x4B4[0x4B4];
    be<s32> mState0x4C0;
    u8 _pad0x14[0x14];
};

PAINTSPLASH_OFFSET(InnerObject025EDBFC, mValue0x78, 0x78);
PAINTSPLASH_OFFSET(Object025EDBFC, mInner0x8, 0x8);
PAINTSPLASH_OFFSET(Object025EDBFC, mState0x4C0, 0x4C0);

static void initFieldIfNeeded_025EDBFC(Object025EDBFC* self)
{
    PAINTSPLASH_FUNC(0x025EDBFC, void, self);
    s32 state = self->mState0x4C0.get();
    if (state == 0 || state == 4) return;
    if (self->mInner0x8.get() != nullptr) {
        gabi::call<void>(0x0235846C, self->mInner0x8->mValue0x78.get(), 0u, 0x1008B638u, 0u);
    }
    gabi::call<void>(0x025E43E8, gabi::at<be<u8>>(gabi::ea(self) + 0x4D4u));
    self->mState0x4C0 = 4;
}

VERIFY(0x025EDBFC, initFieldIfNeeded_025EDBFC);
