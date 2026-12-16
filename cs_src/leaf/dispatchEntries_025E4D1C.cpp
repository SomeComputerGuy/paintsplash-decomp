#include "paintsplash.h"

struct Temp025E4D1C {
    be<u32> mValues[4];
};

PAINTSPLASH_OPAQUE(Object025E4D1C);

static constexpr u32 kTempOffset = 8;

static void dispatchEntries_025E4D1C(Object025E4D1C* self)
{
    PAINTSPLASH_FUNC(0x025E4D1C, void, self);
    u32 slot = gabi::ea(self) + 0x14u;
    u32 index = 0;
    for (u32 remaining = 2; remaining != 0u; remaining--) {
        slot = slot + 4u;
        if (gabi::load<u32>(slot) != 0u) {
            gabi::FrameLocal<Temp025E4D1C> temp(kTempOffset);
            gabi::call<void>(0x025E4910, temp.get(), self, index);
            u32 result = gabi::call<u32>(0x025E4604, temp.get());
            u32 holder = gabi::load<u32>(result + 0xA0u);
            gabi::call_ptr<void>(gabi::load<u32>(holder + 0x1Cu), result);
        }
        index = index + 1u;
    }
}

VERIFY(0x025E4D1C, dispatchEntries_025E4D1C);
