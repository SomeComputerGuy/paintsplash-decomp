#include "paintsplash.h"

struct Object0216A784 {
    u8 _pad0x9[0x9];
    be<u8> mField0x9;
    u8 _pad0xA[0x448 - 0xA];
    be<u32> mField0x448;
    u8 _pad0x44C[0x471 - 0x44C];
    be<u8> mField0x471;
};

PAINTSPLASH_OFFSET(Object0216A784, mField0x9, 0x9);
PAINTSPLASH_OFFSET(Object0216A784, mField0x448, 0x448);
PAINTSPLASH_OFFSET(Object0216A784, mField0x471, 0x471);

static void notifyAndClearEntries0216A784(Object0216A784* self)
{
    PAINTSPLASH_FUNC(0x0216A784, void, self);
    if (self->mField0x9 == 0u) {
        return;
    }
    if (self->mField0x471 != 0u) {
        u32 holder = self->mField0x448;
        u32 target = gabi::load<u32>(holder + 4u);
        u32 function = gabi::load<u32>(target + 0x44u);
        gabi::call_ptr<void>(function, holder);
        u32 holderAgain = self->mField0x448;
        if (holderAgain != 0u) {
            u32 targetAgain = gabi::load<u32>(holderAgain + 4u);
            u32 functionAgain = gabi::load<u32>(targetAgain + 0x14u);
            gabi::call_ptr<void>(functionAgain, holderAgain, 3u);
        }
    }
    u32 base = gabi::ea(self) + 0x18u; u32 offset = 0u; u32 countdown = 0x100u;
    for (;;) {
        u32 entry = gabi::load<u32>(base + offset);
        if (entry != 0u) {
            u32 target = gabi::load<u32>(entry + 4u);
            u32 function = gabi::load<u32>(target + 0x14u);
            gabi::call_ptr<void>(function, entry, 3u);
            gabi::store<u32>(base + offset, 0u);
        }
        countdown = countdown - 1u; offset = offset + 4u;
        if (countdown == 0u) {
            break;
        }
    }
    gabi::call<void>(0x02130294, gabi::ea(self) + 8u);
}

VERIFY(0x0216A784, notifyAndClearEntries0216A784);
