#include "paintsplash.h"

struct Object021C8B40 {
    u8 _pad0x7C[0x7C];
    be<u32> mField0x7C;
};

PAINTSPLASH_OFFSET(Object021C8B40, mField0x7C, 0x7C);

static void callIfResolved_021C8B40(u32 self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x021C8B40, void, self, arg4);
    u32 resolved = gabi::call<u32>(0x021C888C, self);
    if (resolved != 0) {
        gabi::call<void>(0x02388480, gabi::at<Object021C8B40>(resolved)->mField0x7C.get(), arg4);
    }
}

VERIFY(0x021C8B40, callIfResolved_021C8B40);
