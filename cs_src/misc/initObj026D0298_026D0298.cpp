#include "paintsplash.h"

struct Obj026D0298 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u8> mField0x8;
    be<u8> mField0x9;
    u8 _pad0xA[0x282];
    be<u32> mField0x28C;
    be<u32> mField0x290;
    u8 _pad0x294[0x34];
    be<u8> mField0x2C8;
    u8 _pad0x2C9[0x3];
    be<u32> mField0x2CC;
};

PAINTSPLASH_OFFSET(Obj026D0298, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Obj026D0298, mField0x28C, 0x28C);
PAINTSPLASH_OFFSET(Obj026D0298, mField0x2C8, 0x2C8);
PAINTSPLASH_OFFSET(Obj026D0298, mField0x2CC, 0x2CC);
PAINTSPLASH_SIZE(Obj026D0298, 0x2D0);

static Obj026D0298* initObj026D0298(Obj026D0298* self)
{
    PAINTSPLASH_FUNC(0x026D0298, Obj026D0298*, self);
    if (self == nullptr) {
        self = gabi::at<Obj026D0298>(gabi::call<u32>(0x02413DAC, 0x2D0u));
        if (self == nullptr) {
            return self;
        }
    }
    u32 pairAddr = (self->mField0x28C = 0, self->mField0x4 = 0, self->mField0x2CC = 0x100AB438u, self->mField0x0 = 0, gabi::ea(self) + 0x290u);
    u32 pairTarget = pairAddr;
    if (pairAddr == 0) {
        pairTarget = gabi::call<u32>(0x02413DAC, 0xCu);
    }
    if (pairTarget != 0) {
        gabi::store<u32>(pairTarget + 0x4u, 0), gabi::store<u32>(pairTarget, 0), gabi::store<u32>(pairTarget + 0x8u, 0);
    }
    u32 mutexAddr = pairAddr + 0xCu;
    u32 mutexTarget = mutexAddr;
    if (mutexAddr == 0) {
        mutexTarget = gabi::call<u32>(0x02413DAC, 0x30u);
    }
    if (mutexTarget != 0) {
        gabi::store<u8>(mutexTarget + 0x2Cu, 1), gabi::call<void>(0xC00046C0, mutexTarget);
    }
    self->mField0x9 = 0, self->mField0x8 = 0x2F;
    return self;
}

VERIFY(0x026D0298, initObj026D0298);
