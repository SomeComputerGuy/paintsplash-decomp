#include "paintsplash.h"

struct Obj022A761C {
    u8 _opaque;
};

static void forward0241406CWhenSelfAndFlagBit0_022A761C(Obj022A761C* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x022A761C, void, self, flag);
    if (self == nullptr) {
        return;
    }
    if ((flag & 1u) == 0) {
        return;
    }
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x022A761C, forward0241406CWhenSelfAndFlagBit0_022A761C);
