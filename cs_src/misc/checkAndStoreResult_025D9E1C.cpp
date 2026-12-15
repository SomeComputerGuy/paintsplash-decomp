#include "paintsplash.h"

struct InnerObject025D9E1C {
    u8 _pad0x1E4[0x1E4];
    be<s32> mState0x1E4;
};

struct MiddleObject025D9E1C {
    u8 _pad0x258[0x258];
    be<u32> mValue0x258;
};

struct Object025D9E1C {
    u8 _pad0x4[0x4];
    gptr<MiddleObject025D9E1C> mMiddle0x4;
    u8 _pad0x24[0x24];
    gptr<InnerObject025D9E1C> mInner0x2C;
    u8 _pad0x30[0x4];
    be<u32> mResult0x34;
    be<u32> mInput0x38;
    u8 _pad0x3C[0x41];
    be<u8> mFlag0x7D;
};

PAINTSPLASH_OFFSET(InnerObject025D9E1C, mState0x1E4, 0x1E4);
PAINTSPLASH_OFFSET(MiddleObject025D9E1C, mValue0x258, 0x258);
PAINTSPLASH_OFFSET(Object025D9E1C, mMiddle0x4, 0x4);
PAINTSPLASH_OFFSET(Object025D9E1C, mInner0x2C, 0x2C);
PAINTSPLASH_OFFSET(Object025D9E1C, mResult0x34, 0x34);
PAINTSPLASH_OFFSET(Object025D9E1C, mInput0x38, 0x38);
PAINTSPLASH_OFFSET(Object025D9E1C, mFlag0x7D, 0x7D);

static void checkAndStoreResult_025D9E1C(Object025D9E1C* self)
{
    PAINTSPLASH_FUNC(0x025D9E1C, void, self);
    if (self->mInner0x2C->mState0x1E4.get() == 0) return;
    s32 result = gabi::call<s32>(0x025A1298, self->mMiddle0x4->mValue0x258.get(), self->mInput0x38.get());
    if (result == 0) return;
    self->mResult0x34 = gabi::call<u32>(0x025A1074, self->mMiddle0x4->mValue0x258.get(), self->mInput0x38.get(), 1u);
    self->mFlag0x7D = 1;
}

VERIFY(0x025D9E1C, checkAndStoreResult_025D9E1C);
