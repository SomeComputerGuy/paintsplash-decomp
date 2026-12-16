#include "paintsplash.h"

struct Object024035A4 {
    u8 _pad0x2F0[0x2F0];
    be<u32> mField0x2F0;
    be<u32> mField0x2F4;
    be<u32> mField0x2F8;
    u8 _pad0x300[4];
    be<u8> mByte0x300;
    be<u8> mByte0x301;
    u8 _pad0x310[0xE];
    be<f32> mFloat0x310;
    be<f32> mFloat0x314;
    u8 _pad0x324[0xC];
    be<u32> mField0x324;
};

PAINTSPLASH_OFFSET(Object024035A4, mField0x2F0, 0x2F0);
PAINTSPLASH_OFFSET(Object024035A4, mField0x2F4, 0x2F4);
PAINTSPLASH_OFFSET(Object024035A4, mField0x2F8, 0x2F8);
PAINTSPLASH_OFFSET(Object024035A4, mByte0x300, 0x300);
PAINTSPLASH_OFFSET(Object024035A4, mByte0x301, 0x301);
PAINTSPLASH_OFFSET(Object024035A4, mFloat0x310, 0x310);
PAINTSPLASH_OFFSET(Object024035A4, mFloat0x314, 0x314);
PAINTSPLASH_OFFSET(Object024035A4, mField0x324, 0x324);

static void initFields_024035A4(Object024035A4* self)
{
    PAINTSPLASH_FUNC(0x024035A4, void, self);
    self->mField0x2F0 = gabi::ea(self) + 0x138u, self->mField0x2F4 = 10u, self->mField0x2F8 = 0u;
    gabi::call<void>(0x023EB768, self, 2u);
    gabi::call<void>(0x0240236C, gabi::ea(self) + 0x114u, 1000u);
    f32 value;
    self->mByte0x300 = 0u, self->mByte0x301 = 0u, self->mField0x324 = 0u, value = gabi::load<f32>(0x10043718u), self->mFloat0x310 = value, self->mFloat0x314 = value;
}

VERIFY(0x024035A4, initFields_024035A4);
