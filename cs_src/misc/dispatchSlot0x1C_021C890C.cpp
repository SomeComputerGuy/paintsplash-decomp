#include "paintsplash.h"

struct DispatchObject021C890C {
    u8 _pad0x24[0x24];
    be<u32> mTable0x24;
};

struct DispatchTable021C890C {
    u8 _pad0x1C[0x1C];
    be<u32> mFunction0x1C;
};

PAINTSPLASH_OFFSET(DispatchObject021C890C, mTable0x24, 0x24);
PAINTSPLASH_OFFSET(DispatchTable021C890C, mFunction0x1C, 0x1C);

static void dispatchSlot0x1C_021C890C(u32 self)
{
    PAINTSPLASH_FUNC(0x021C890C, void, self);
    u32 resolved = gabi::call<u32>(0x021C888C, self);
    if (resolved != 0) {
        u32 table = gabi::at<DispatchObject021C890C>(resolved)->mTable0x24;
        u32 function = gabi::at<DispatchTable021C890C>(table)->mFunction0x1C;
        gabi::call_ptr<void>(function, resolved);
    }
}

VERIFY(0x021C890C, dispatchSlot0x1C_021C890C);
