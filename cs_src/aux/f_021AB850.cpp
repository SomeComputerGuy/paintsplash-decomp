#include "paintsplash.h"


struct SelfB {
    u8 _opaque;
};
static void init_021AB850(SelfB* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x021AB850, void, self, flags);
    if (self != nullptr) {
        gabi::call<void>(0x02134270, gabi::at<SelfB>(gabi::ea(self) + 0x270), 2u);
        gabi::call<void>(0x0217AAA4, self, 2u);
        if ((flags & 1u) != 0) {
            gabi::call<void>(0x0241406C, self);
        }
    }
}

VERIFY(0x021AB850, init_021AB850);
