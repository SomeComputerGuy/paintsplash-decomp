#include "paintsplash.h"

struct Obj022A73B4 {
    u8 _opaque;
};

static void forward0241406CWhenSelfAndFlagBit0_022A73B4(Obj022A73B4* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x022A73B4, void, self, flag);
    if (self == nullptr) {
        return;
    }
    if ((flag & 1u) == 0) {
        return;
    }
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x022A73B4, forward0241406CWhenSelfAndFlagBit0_022A73B4);
