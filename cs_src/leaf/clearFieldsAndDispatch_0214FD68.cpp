#include "paintsplash.h"

struct DispatchOwner0214FD68 {
    u8 _pad0x1[1];
    be<u8> mField0x1;
    u8 _pad0x206[0x206];
    be<u32> mField0x208;
    be<u32> mField0x20C;
    u8 _pad0xE0[0xE0];
    be<u32> mField0x2F0;
    be<u32> mField0x2F4;
};

struct WordQuad0214FD68 {
    be<u32> mFirst;
    be<u32> mSecond;
    be<u32> mThird;
    be<u32> mFourth;
};

struct WordPair0214FD68 {
    be<u32> mWords[2];
};

PAINTSPLASH_OFFSET(DispatchOwner0214FD68, mField0x1, 0x1);
PAINTSPLASH_OFFSET(DispatchOwner0214FD68, mField0x208, 0x208);
PAINTSPLASH_OFFSET(DispatchOwner0214FD68, mField0x20C, 0x20C);
PAINTSPLASH_OFFSET(DispatchOwner0214FD68, mField0x2F0, 0x2F0);
PAINTSPLASH_OFFSET(DispatchOwner0214FD68, mField0x2F4, 0x2F4);

static u32 clearFieldsAndDispatch_0214FD68(DispatchOwner0214FD68* self)
{
    PAINTSPLASH_FUNC(0x0214FD68, u32, self);
    if (self->mField0x1 == 0) {
        return gabi::ea(self);
    }
    if (self->mField0x1 != 0) {
        if ((self->mField0x2F0 | self->mField0x2F4) != 0) {
            if (gabi::call<u32>(0x02414A40u, gabi::ea(self) + 0x2F0u) != 0) {
                gabi::FrameLocal<WordQuad0214FD68> pairLocal(8);
                pairLocal->mFirst = self->mField0x2F0; pairLocal->mSecond = self->mField0x2F4; pairLocal->mThird = 0u; pairLocal->mFourth = 0u;
                gabi::call<void>(0x02165CE0u, gabi::load<u32>(0x100B5F50u), pairLocal.a);
                self->mField0x2F0 = 0u; self->mField0x2F4 = 0u;
            }
        }
        f32 constantValue = gabi::load<f32>(0x1001AA20u);
        gabi::FrameLocal<WordPair0214FD68> pairLocal(0x18);
        pairLocal->mWords[0] = self->mField0x208; pairLocal->mWords[1] = self->mField0x20C;
        gabi::call<void>(0x025A3BA0u, pairLocal.a, constantValue);
        u32 object = gabi::call<u32>(0x02414A40u, gabi::ea(self) + 0x208u); u32 dispatchFn = gabi::load<u32>(gabi::load<u32>(object + 0xCu) + 0x1Cu);
        gabi::call_ptr<void>(dispatchFn, object);
        self->mField0x208 = 0u; self->mField0x20C = 0u;
    }
    return gabi::call<u32>(0x021455BCu, self);
}

VERIFY(0x0214FD68, clearFieldsAndDispatch_0214FD68);
