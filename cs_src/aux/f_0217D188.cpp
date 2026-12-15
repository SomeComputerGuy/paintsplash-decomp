#include "paintsplash.h"


struct SelfB {
    u8 _opaque;
};
static void init_0217D188(SelfB* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0217D188, void, self, flags);
    if (self != nullptr) {
        gabi::call<void>(0x02130A94, gabi::at<SelfB>(gabi::ea(self) + 0x270), 2u);
        gabi::call<void>(0x0217AAA4, self, 2u);
        if ((flags & 1u) != 0) {
            gabi::call<void>(0x0241406C, self);
        }
    }
}

VERIFY(0x0217D188, init_0217D188);
