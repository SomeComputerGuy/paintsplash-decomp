#include "paintsplash.h"
#include "g_globals.h"

struct Obj02310700 {
    u8 _pad0x8[0x8];
    be<u32> mPtr0x8;
    be<u32> mField0xC;
    be<f32> mField0x10;
    be<u32> mField0x14;
    be<u32> mField0x18;
    be<u32> mField0x1C;
};

PAINTSPLASH_OFFSET(Obj02310700, mPtr0x8, 0x8);
PAINTSPLASH_OFFSET(Obj02310700, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Obj02310700, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Obj02310700, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Obj02310700, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Obj02310700, mField0x1C, 0x1C);

static Obj02310700* ensureObject02310700_02310700(Obj02310700* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02310700, Obj02310700*, self, argument);
    if (self == nullptr) {
        self = gabi::at<Obj02310700>(gabi::call<u32>(0x02413DAC, 0x20u));
        if (self == nullptr) return self;
    }
    gabi::call<void>(0x0230696C, self, argument);
    u32 tailAddress = gabi::ea(self) + 0x18u;
    self->mField0xC = 0, self->mField0x10 = g_1003689C.get(), self->mPtr0x8 = 0x10036934u, self->mField0x14 = tailAddress ^ tailAddress;
    if (tailAddress == 0) {
        u32 allocated = gabi::call<u32>(0x02413DAC, 0x8u);
        if (allocated == 0) return self;
        gabi::store<u32>(allocated, 0);
        gabi::store<u32>(allocated + 0x4u, 0);
    } else {
        self->mField0x18 = 0, self->mField0x1C = 0;
    }
    return self;
}

VERIFY(0x02310700, ensureObject02310700_02310700);
