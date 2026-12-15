#include "paintsplash.h"

struct DispatchObject021C8944 {
    u8 _pad0x24[0x24];
    be<u32> mTable0x24;
};

struct DispatchTable021C8944 {
    u8 _pad0x24[0x24];
    be<u32> mFunction0x24;
};

PAINTSPLASH_OFFSET(DispatchObject021C8944, mTable0x24, 0x24);
PAINTSPLASH_OFFSET(DispatchTable021C8944, mFunction0x24, 0x24);

static void dispatchSlot0x24_021C8944(u32 self)
{
    PAINTSPLASH_FUNC(0x021C8944, void, self);
    u32 resolved = gabi::call<u32>(0x021C888C, self);
    if (resolved != 0) {
        u32 table = gabi::at<DispatchObject021C8944>(resolved)->mTable0x24;
        u32 function = gabi::at<DispatchTable021C8944>(table)->mFunction0x24;
        gabi::call_ptr<void>(function, resolved);
    }
}

VERIFY(0x021C8944, dispatchSlot0x24_021C8944);
