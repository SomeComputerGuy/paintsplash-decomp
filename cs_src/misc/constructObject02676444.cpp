#include "paintsplash.h"

struct Object02676444 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    u8 _pad0xC[0x24];
    be<u8> mField0x30;
    be<u8> mField0x31;
    u8 _pad0x32[2];
};

PAINTSPLASH_OFFSET(Object02676444, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Object02676444, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object02676444, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object02676444, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Object02676444, mField0x31, 0x31);
PAINTSPLASH_SIZE(Object02676444, 0x34);

static Object02676444* constructObject02676444(Object02676444* self)
{
    PAINTSPLASH_FUNC(0x02676444, Object02676444*, self);
    if (!self) {
        self = gabi::call<Object02676444*>(0x02413DAC, sizeof(Object02676444));
        if (!self) return self;
    }
    self->mField0x8 = 0, self->mField0x0 = 0, self->mField0x4 = 0;
    gabi::call<void>(0x026762AC, gabi::at<u8>(gabi::ea(self) + 0xCu));
    gabi::call<void>(0x026762AC, gabi::at<u8>(gabi::ea(self) + 0x18u));
    gabi::call<void>(0x026762AC, gabi::at<u8>(gabi::ea(self) + 0x24u));
    self->mField0x31 = 0, self->mField0x30 = 0;
    return self;
}

VERIFY(0x02676444, constructObject02676444);
