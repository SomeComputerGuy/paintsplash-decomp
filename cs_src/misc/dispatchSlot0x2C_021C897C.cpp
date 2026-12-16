#include "paintsplash.h"

struct DispatchObject021C897C {
    u8 _pad0x24[0x24];
    be<u32> mTable0x24;
};

struct DispatchTable021C897C {
    u8 _pad0x2C[0x2C];
    be<u32> mFunction0x2C;
};

PAINTSPLASH_OFFSET(DispatchObject021C897C, mTable0x24, 0x24);
PAINTSPLASH_OFFSET(DispatchTable021C897C, mFunction0x2C, 0x2C);

static void dispatchSlot0x2C_021C897C(u32 self)
{
    PAINTSPLASH_FUNC(0x021C897C, void, self);
    u32 resolved = gabi::call<u32>(0x021C888C, self);
    if (resolved != 0) {
        u32 table = gabi::at<DispatchObject021C897C>(resolved)->mTable0x24;
        u32 function = gabi::at<DispatchTable021C897C>(table)->mFunction0x2C;
        gabi::call_ptr<void>(function, resolved);
    }
}

VERIFY(0x021C897C, dispatchSlot0x2C_021C897C);
