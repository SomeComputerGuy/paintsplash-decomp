#include "paintsplash.h"

struct Self02433D58 {
    u8 _pad0x24[0x24];
    be<u32> mField0x24;
    u8 _pad0x28[4];
    be<u32> mField0x2C;
};

PAINTSPLASH_OFFSET(Self02433D58, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Self02433D58, mField0x2C, 0x2C);

static void run02433D58(Self02433D58* self)
{
    PAINTSPLASH_FUNC(0x02433D58, void, self);
    u32 first = self->mField0x24;
    u32 func = gabi::load<u32>(gabi::load<u32>(first + 0xA8u) + 0x34u);
    gabi::call_ptr<void>(func, first, 0u);
    u32 second = self->mField0x2C;
    func = gabi::load<u32>(gabi::load<u32>(second + 0xA8u) + 0x34u);
    gabi::call_ptr<void>(func, second, 0u);
    while ((s32)gabi::load<u32>(self->mField0x24.get() + 0x70u) != 3 ||
           (s32)gabi::load<u32>(self->mField0x2C.get() + 0x70u) != 3) {
        gabi::call<void>(0x0243273Cu, self);
    }
    u32 firstNow = self->mField0x24;
    func = gabi::load<u32>(gabi::load<u32>(firstNow + 0xA8u) + 0x14u);
    gabi::call_ptr<void>(func, firstNow);
    u32 secondNow = self->mField0x2C;
    func = gabi::load<u32>(gabi::load<u32>(secondNow + 0xA8u) + 0x14u);
    gabi::call_ptr<void>(func, secondNow);
}

VERIFY(0x02433D58, run02433D58);
