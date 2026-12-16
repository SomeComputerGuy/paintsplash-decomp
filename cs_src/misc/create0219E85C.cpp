#include "paintsplash.h"

struct CreateSelf0219E85C {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    u8 _pad0x8[0x4];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(CreateSelf0219E85C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(CreateSelf0219E85C, mField0xC, 0xC);

static CreateSelf0219E85C* create0219E85C(CreateSelf0219E85C* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x0219E85C, CreateSelf0219E85C*, self, arg);
    if (self == nullptr) {
        self = gabi::at<CreateSelf0219E85C>(gabi::call<u32>(0x02413DAC, 0x2C78u));
        if (self == nullptr) {
            return self;
        }
    }
    gabi::call<void>(0x0217B628, self, arg);
    u32 base = (self->mField0x4 = 0x1001FF70u, self->mField0xC = self->mField0x4.get() + 0x80u, gabi::ea(self));
    gabi::call<void>(0x02745FEC, base + 0x25Cu, 0x63u, 0x6Cu, 0x021A13D4u);
    u32 pairAddr = base + 0x2C50u;
    if (pairAddr == 0) {
        pairAddr = gabi::call<u32>(0x02413DAC, 8u);
        if (pairAddr != 0) {
            gabi::at<be<u32>>(pairAddr)->set(0u);
            gabi::at<be<u32>>(pairAddr + 4u)->set(0u);
        }
    } else {
        gabi::at<be<u32>>(pairAddr)->set(0u);
        gabi::at<be<u32>>(pairAddr + 4u)->set(0u);
    }
    u32 quadAddr = base + 0x2C60u;
    if (quadAddr == 0) {
        quadAddr = gabi::call<u32>(0x02413DAC, 0x10u);
        if (quadAddr != 0) {
            gabi::at<be<u32>>(quadAddr)->set(0u);
            gabi::at<be<u32>>(quadAddr + 4u)->set(0u);
            gabi::at<be<u32>>(quadAddr + 0xCu)->set(0u);
            gabi::at<be<u32>>(quadAddr + 8u)->set(0u);
        }
    } else {
        gabi::at<be<u32>>(quadAddr)->set(0u);
        gabi::at<be<u32>>(quadAddr + 4u)->set(0u);
        gabi::at<be<u32>>(quadAddr + 0xCu)->set(0u);
        gabi::at<be<u32>>(quadAddr + 8u)->set(0u);
    }
    gabi::call<void>(0x0219E75C, self);
    return self;
}

VERIFY(0x0219E85C, create0219E85C);
