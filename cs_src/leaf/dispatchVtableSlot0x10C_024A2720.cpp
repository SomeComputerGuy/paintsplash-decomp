#include "paintsplash.h"
#include "g_globals.h"

struct LockedObject024A2720 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(LockedObject024A2720, mField0x14, 0x14);

struct Vtable024A2720 {
    u8 _pad0x10C[0x10C];
    gfn mSlot0x10C;
};

struct Returned024A2720 {
    u8 _pad0x4[0x4];
    gptr<Vtable024A2720> mVtable0x4;
};

PAINTSPLASH_OFFSET(Vtable024A2720, mSlot0x10C, 0x10C);
PAINTSPLASH_OFFSET(Returned024A2720, mVtable0x4, 0x4);

PAINTSPLASH_OPAQUE(Object024A2720);

static void dispatchVtableSlot0x10C_024A2720(Object024A2720* self)
{
    PAINTSPLASH_FUNC(0x024A2720, void, self);
    u32 dispatched = gabi::call<u32>(0x02414A40, self);
    u32 linked = gabi::call<u32>(0x02135090, dispatched);
    u32 function = gabi::at<Returned024A2720>(linked)->mVtable0x4->mSlot0x10C.get();
    gabi::call_ptr<void>(function, linked);
    u32 lockedObject = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<LockedObject024A2720>(lockedObject)->mField0x14 = 1u;
}

VERIFY(0x024A2720, dispatchVtableSlot0x10C_024A2720);
