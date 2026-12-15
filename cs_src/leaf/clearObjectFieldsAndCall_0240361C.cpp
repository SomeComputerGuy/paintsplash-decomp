#include "paintsplash.h"

struct Object0240361C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<u32> mField0x14;
    be<u32> mField0x18;
    be<u32> mField0x1C;
    be<u32> mField0x20;
};

struct Object0240361CTail {
    u8 _pad0x2F0[0x2F0];
    be<u32> mSubObject0x2F0;
    be<u32> mField0x2F4;
    be<u32> mField0x2F8;
    u8 _pad0x2FC[0x14];
    be<f32> mField0x310;
    be<f32> mField0x314;
    u8 _pad0x318[0xC];
    be<u32> mField0x324;
};

PAINTSPLASH_OFFSET(Object0240361C, mField0x0, 0);
PAINTSPLASH_OFFSET(Object0240361C, mField0x4, 4);
PAINTSPLASH_OFFSET(Object0240361C, mField0x8, 8);
PAINTSPLASH_OFFSET(Object0240361C, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Object0240361C, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Object0240361C, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Object0240361C, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Object0240361C, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Object0240361C, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Object0240361CTail, mSubObject0x2F0, 0x2F0);
PAINTSPLASH_OFFSET(Object0240361CTail, mField0x2F4, 0x2F4);
PAINTSPLASH_OFFSET(Object0240361CTail, mField0x2F8, 0x2F8);
PAINTSPLASH_OFFSET(Object0240361CTail, mField0x310, 0x310);
PAINTSPLASH_OFFSET(Object0240361CTail, mField0x314, 0x314);
PAINTSPLASH_OFFSET(Object0240361CTail, mField0x324, 0x324);

static void clearObjectFieldsAndCall_0240361C(Object0240361C* self)
{
    PAINTSPLASH_FUNC(0x0240361C, void, self);
    Object0240361CTail* tail = gabi::at<Object0240361CTail>(gabi::ea(self));
    (tail->mSubObject0x2F0 = gabi::ea(self) + 0x138u, tail->mField0x2F4 = 10u, self->mField0xC = 0u, self->mField0x0 = 0u, self->mField0x1C = 0u, self->mField0x14 = 0u, self->mField0x8 = 0u, tail->mField0x2F8 = 0u, self->mField0x4 = 0u, self->mField0x18 = 0u, self->mField0x20 = 0u, self->mField0x10 = 0u, gabi::call<void>(0x02402410, gabi::at<u8>(gabi::ea(self) + 0x114u)), tail->mField0x324 = 0u, tail->mField0x310 = gabi::load<f32>(0x10043718u), tail->mField0x314 = gabi::load<f32>(0x10043718u));
}

VERIFY(0x0240361C, clearObjectFieldsAndCall_0240361C);
