#include "paintsplash.h"

struct Vtable020E7AFC {
    u8 _pad0x24[0x24];
    gfn mSlot0x24;
};

struct Obj020E7AFC {
    gptr<Vtable020E7AFC> mVtable0x0;
};

PAINTSPLASH_OFFSET(Vtable020E7AFC, mSlot0x24, 0x24);
PAINTSPLASH_OFFSET(Obj020E7AFC, mVtable0x0, 0);

static s32 dispatchSlotOrFail_020E7AFC(Obj020E7AFC* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x020E7AFC, s32, self, argument);
    Obj020E7AFC* result = gabi::at<Obj020E7AFC>(gabi::call<u32>(0x020E7654, self, argument, 0u));
    if (result == nullptr) return -15;
    u32 function = result->mVtable0x0->mSlot0x24.get();
    gabi::call_ptr<void>(function, result);
    return 0;
}

VERIFY(0x020E7AFC, dispatchSlotOrFail_020E7AFC);
