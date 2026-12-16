#include "paintsplash.h"

struct Object024317BC {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
    u8 _pad0x10After10[0x10];
    union {
        be<u64> mPair0x24;
        struct {
            be<u32> mField0x24;
            be<u32> mZero0x28;
        };
    };
    u8 _pad0x7C[0x7C];
    union {
        be<u64> mZero0xA8;
        struct {
            be<u32> mField0xA8;
            be<u32> mField0xAC;
        };
    };
    union {
        be<u64> mZero0xB0;
        struct {
            be<u32> mField0xB0;
            be<u32> mField0xB4;
        };
    };
    be<u32> mField0xB8;
    be<u16> mHalf0xBC;
    u8 _pad0x0A[0x0A];
    be<u16> mHalf0xC8;
};

PAINTSPLASH_OFFSET(Object024317BC, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Object024317BC, mPair0x24, 0x24);
PAINTSPLASH_OFFSET(Object024317BC, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Object024317BC, mZero0x28, 0x28);
PAINTSPLASH_OFFSET(Object024317BC, mZero0xA8, 0xA8);
PAINTSPLASH_OFFSET(Object024317BC, mField0xA8, 0xA8);
PAINTSPLASH_OFFSET(Object024317BC, mField0xAC, 0xAC);
PAINTSPLASH_OFFSET(Object024317BC, mZero0xB0, 0xB0);
PAINTSPLASH_OFFSET(Object024317BC, mField0xB0, 0xB0);
PAINTSPLASH_OFFSET(Object024317BC, mField0xB4, 0xB4);
PAINTSPLASH_OFFSET(Object024317BC, mField0xB8, 0xB8);
PAINTSPLASH_OFFSET(Object024317BC, mHalf0xBC, 0xBC);
PAINTSPLASH_OFFSET(Object024317BC, mHalf0xC8, 0xC8);

static Object024317BC* createOrInitObject_024317BC(Object024317BC* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x024317BC, Object024317BC*, self, arg);
    if (self == nullptr) {
        self = gabi::at<Object024317BC>(gabi::call<u32>(0x02413DAC, 0xCCu));
        if (self == nullptr) return self;
    }
    gabi::call<void>(0x0237776C, self, arg);
    self->mPair0x24 = 0x10046BF000000000ULL;
    gabi::call<void>(0x02697A0C, gabi::ea(self) + 0x2Cu);
    gabi::call<void>(0x026991D0, gabi::ea(self) + 0x94u);
    self->mField0xB8 = 0u, self->mHalf0xC8 = 0u, self->mZero0xA8 = 0u, self->mHalf0xBC = 0u, self->mZero0xB0 = 0u;
    gabi::call<void>(0x023778A0, self, 0x10046BD8u);
    self->mField0x10 = 0u;
    u32 first = gabi::call<u32>(0x024315C8, 0u, 0x10046BC8u, 0x10046BD0u);
    self->mField0xA8 = first;
    u32 second = gabi::call<u32>(0x02431678, 0u, first);
    self->mField0xAC = second;
    u32 third = gabi::call<u32>(0x02745FEC, 0u, 4u, 0xB4u, 0x024320ACu);
    self->mField0xB0 = third;
    return self;
}

VERIFY(0x024317BC, createOrInitObject_024317BC);
