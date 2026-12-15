#include "paintsplash.h"


struct SelfA {
    u8 _pad0x1E0[0x1E0];
    be<u32> mField0x1E0;
};
PAINTSPLASH_OFFSET(SelfA, mField0x1E0, 0x1E0);
static void init_0215EB88(SelfA* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0215EB88, void, self, flags);
    if (self != nullptr) {
        self->mField0x1E0 = 0x1001B95C;
        gabi::call<void>(0x0215D880, self, 0u);
        if ((flags & 1u) != 0) {
            gabi::call<void>(0x0241406C, self);
        }
    }
}

VERIFY(0x0215EB88, init_0215EB88);
