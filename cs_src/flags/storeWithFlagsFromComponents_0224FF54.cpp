#include "paintsplash.h"

struct FlagsTarget0224FF54 {
    u8 _pad0x0;
};

static void storeWithFlagsFromComponents_0224FF54(FlagsTarget0224FF54* self, u32 inputFlags, u32 firstComponent, u32 secondComponent, u32 thirdComponent)
{
    PAINTSPLASH_FUNC(0x0224FF54, void, self, inputFlags, firstComponent, secondComponent, thirdComponent);
    u32 flags = 0;
    s32 lengthSquared = (s32)(firstComponent * firstComponent + secondComponent * secondComponent);
    if (lengthSquared >= 65) {
        flags |= 0x10u;
    }
    if ((inputFlags & 0x100u) != 0) {
        flags |= 0xBu;
    }
    if ((inputFlags & 0x200u) != 0) {
        flags |= 0x4u;
    }
    if ((inputFlags & 0x400u) != 0) {
        flags |= 0x200u;
    }
    if ((inputFlags & 0x800u) != 0) {
        flags |= 0x20u;
    }
    if ((inputFlags & 0x8u) != 0) {
        flags |= 0x40u;
    }
    if (thirdComponent != 0) {
        flags |= 0x80u;
    }
    if ((inputFlags & 0x6000000u) != 0) {
        flags |= 0x100u;
    }
    gabi::call<void>(0x0224FEC0, self, flags, firstComponent, secondComponent);
}

VERIFY(0x0224FF54, storeWithFlagsFromComponents_0224FF54);
