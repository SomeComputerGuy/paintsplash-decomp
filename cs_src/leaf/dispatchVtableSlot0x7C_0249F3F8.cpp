#include "paintsplash.h"
#include "g_globals.h"

struct LockedObject0249F3F8 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(LockedObject0249F3F8, mField0x14, 0x14);

struct Vtable0249F3F8 {
    u8 _pad0x7C[0x7C];
    gfn mSlot0x7C;
};

struct Returned0249F3F8 {
    u8 _pad0x4[0x4];
    gptr<Vtable0249F3F8> mVtable0x4;
};

PAINTSPLASH_OFFSET(Vtable0249F3F8, mSlot0x7C, 0x7C);
PAINTSPLASH_OFFSET(Returned0249F3F8, mVtable0x4, 0x4);

PAINTSPLASH_OPAQUE(Object0249F3F8);

static void dispatchVtableSlot0x7C_0249F3F8(Object0249F3F8* self)
{
    PAINTSPLASH_FUNC(0x0249F3F8, void, self);
    u32 dispatched = gabi::call<u32>(0x02414A40, self);
    u32 linked = gabi::call<u32>(0x02135090, dispatched);
    u32 function = gabi::at<Returned0249F3F8>(linked)->mVtable0x4->mSlot0x7C.get();
    gabi::call_ptr<void>(function, linked);
    u32 lockedObject = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<LockedObject0249F3F8>(lockedObject)->mField0x14 = 1u;
}

VERIFY(0x0249F3F8, dispatchVtableSlot0x7C_0249F3F8);
