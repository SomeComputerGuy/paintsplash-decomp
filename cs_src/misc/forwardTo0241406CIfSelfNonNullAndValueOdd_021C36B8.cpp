#include "paintsplash.h"

struct Holder021C36B8 {
    u8 _opaque;
};

static void forwardTo0241406CIfSelfNonNullAndValueOdd_021C36B8(Holder021C36B8* self, u32 value)
{
    PAINTSPLASH_FUNC(0x021C36B8, void, self, value);
    if (self == nullptr) {
        return;
    }
    if ((value & 1) == 0) {
        return;
    }
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x021C36B8, forwardTo0241406CIfSelfNonNullAndValueOdd_021C36B8);
