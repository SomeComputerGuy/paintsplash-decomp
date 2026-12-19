#include "paintsplash.h"
#include "g_globals.h"

struct ArrayObject02338490 {
    be<u32> mField0x0;
};

static void clearSlotArray02338490(ArrayObject02338490* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x02338490, void, self, flag);
    if (self == nullptr) {
        return;
    }
    for (u32 i = 0; i < 5; i++) {
        if (gabi::load<u32>(gabi::ea(self) + i * 4u) != 0) {
            gabi::call<void>(0x02698014, gabi::ea(self) + 0x14u + i * 0xC4u);
            gabi::call<void>(0x0233D954, g_100B5EE4.get(), gabi::load<u32>(gabi::ea(self) + i * 4u));
        }
    }
    gabi::call<void>(0x0274616C, gabi::ea(self) + 0x14u, 5u, 0xC4u, 0x02698048u, 0u, 0u);
    if ((flag & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x02338490, clearSlotArray02338490);
