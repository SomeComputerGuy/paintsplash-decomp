#include "paintsplash.h"

struct TargetObject021A2CD4 {
    be<u32> mValue0x0;
};

struct MiddleObject021A2CD4 {
    u8 _pad0x78[0x78];
    gptr<TargetObject021A2CD4> mTarget0x78;
};

struct Object021A2CD4 {
    be<u8> mFlag0x0;
    u8 _pad0xB[0xB];
    be<f32> mValue0xC;
    u8 _pad0xA4[0xA4];
    gptr<MiddleObject021A2CD4> mMiddle0xB4;
};

PAINTSPLASH_OFFSET(MiddleObject021A2CD4, mTarget0x78, 0x78);
PAINTSPLASH_OFFSET(Object021A2CD4, mFlag0x0, 0);
PAINTSPLASH_OFFSET(Object021A2CD4, mValue0xC, 0xC);
PAINTSPLASH_OFFSET(Object021A2CD4, mMiddle0xB4, 0xB4);

static be<f32>* const kGlobalFloat021A2CD4 = gabi::at<be<f32>>(0x100203D0u);

static void setFloatAndNotify_021A2CD4(Object021A2CD4* self, f32 value)
{
    PAINTSPLASH_FUNC(0x021A2CD4, void, self, value);
    self->mValue0xC = value;
    gabi::call<void>(0x0235846C, self->mMiddle0xB4->mTarget0x78.get(), 0u, 0x10020494u, 0u);
    gabi::call<void>(0x02358538, self->mMiddle0xB4->mTarget0x78.get(), 0u, kGlobalFloat021A2CD4->get());
    gabi::call<void>(0x023584D0, self->mMiddle0xB4->mTarget0x78.get(), 0u, self->mValue0xC.get());
    self->mFlag0x0 = 1;
}

VERIFY(0x021A2CD4, setFloatAndNotify_021A2CD4);
