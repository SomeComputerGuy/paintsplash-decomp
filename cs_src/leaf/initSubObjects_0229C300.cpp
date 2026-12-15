#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Self0229C300);

static void initSubObjects0229C300(Self0229C300* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x0229C300, void, self, flag);
    if (self == nullptr) return;
    gabi::call<void>(0x0229BFFC, gabi::at<u8>(gabi::ea(self) + 0x2A8u), 2u);
    gabi::call<void>(0x0229C0A4, gabi::at<u8>(gabi::ea(self) + 0x28Cu), 2u);
    gabi::call<void>(0x0229C144, gabi::at<u8>(gabi::ea(self) + 0x278u), 2u);
    gabi::call<void>(0x0229C158, gabi::at<u8>(gabi::ea(self) + 0x100u), 2u);
    gabi::call<void>(0x0229C1E8, gabi::at<u8>(gabi::ea(self) + 0xA8u), 2u);
    gabi::call<void>(0x0229C288, gabi::at<u8>(gabi::ea(self) + 0x38u), 2u);
    gabi::call<void>(0x022A73B4, self, 0u);
    if ((flag & 1u) != 0u) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x0229C300, initSubObjects0229C300);
