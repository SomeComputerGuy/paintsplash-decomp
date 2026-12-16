#include "paintsplash.h"

struct DispatchObject021C88D4 {
    u8 _pad0x24[0x24];
    be<u32> mTable0x24;
};

struct DispatchTable021C88D4 {
    u8 _pad0x14[0x14];
    be<u32> mFunction0x14;
};

PAINTSPLASH_OFFSET(DispatchObject021C88D4, mTable0x24, 0x24);
PAINTSPLASH_OFFSET(DispatchTable021C88D4, mFunction0x14, 0x14);

static void dispatchSlot0x14_021C88D4(u32 self)
{
    PAINTSPLASH_FUNC(0x021C88D4, void, self);
    u32 resolved = gabi::call<u32>(0x021C888C, self);
    if (resolved != 0) {
        u32 table = gabi::at<DispatchObject021C88D4>(resolved)->mTable0x24;
        u32 function = gabi::at<DispatchTable021C88D4>(table)->mFunction0x14;
        gabi::call_ptr<void>(function, resolved);
    }
}

VERIFY(0x021C88D4, dispatchSlot0x14_021C88D4);
