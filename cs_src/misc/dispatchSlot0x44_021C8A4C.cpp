#include "paintsplash.h"

struct DispatchObject021C8A4C {
    u8 _pad0x24[0x24];
    be<u32> mTable0x24;
};

struct DispatchTable021C8A4C {
    u8 _pad0x44[0x44];
    be<u32> mFunction0x44;
};

PAINTSPLASH_OFFSET(DispatchObject021C8A4C, mTable0x24, 0x24);
PAINTSPLASH_OFFSET(DispatchTable021C8A4C, mFunction0x44, 0x44);

static void dispatchSlot0x44_021C8A4C(u32 self)
{
    PAINTSPLASH_FUNC(0x021C8A4C, void, self);
    u32 resolved = gabi::call<u32>(0x021C888C, self);
    if (resolved != 0) {
        u32 table = gabi::at<DispatchObject021C8A4C>(resolved)->mTable0x24;
        u32 function = gabi::at<DispatchTable021C8A4C>(table)->mFunction0x44;
        gabi::call_ptr<void>(function, resolved);
    }
}

VERIFY(0x021C8A4C, dispatchSlot0x44_021C8A4C);
