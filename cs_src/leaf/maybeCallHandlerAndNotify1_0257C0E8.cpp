#include "paintsplash.h"

struct LockedObject0257C0E8 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
    u8 _pad0x18[0x50];
    be<u32> mFlags0x68;
};

struct Inner0257C0E8 {
    u8 _pad0x10C[0x10C];
    gfn mFunc0x10C;
};

struct Outer0257C0E8 {
    u8 _pad0x974[0x974];
    gptr<Inner0257C0E8> mInner0x974;
};

PAINTSPLASH_OFFSET(LockedObject0257C0E8, mField0x14, 0x14);
PAINTSPLASH_OFFSET(LockedObject0257C0E8, mFlags0x68, 0x68);
PAINTSPLASH_OFFSET(Inner0257C0E8, mFunc0x10C, 0x10C);
PAINTSPLASH_OFFSET(Outer0257C0E8, mInner0x974, 0x974);

static void maybeCallHandlerAndNotify1_0257C0E8(u32 arg0, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6)
{
    PAINTSPLASH_FUNC(0x0257C0E8, void, arg0, arg1, arg2, arg3, arg4, arg5, arg6);
    u32 lockedObj = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    if ((gabi::at<LockedObject0257C0E8>(lockedObj)->mFlags0x68.get() & 0x80000000u) != 0u) {
        u32 transformed = gabi::call<u32>(0x0211E564, arg0);
        gabi::call<void>(0x0257B888, lockedObj, transformed, arg1, arg2, arg3, arg4, arg5, 1u, arg6);
    }
    u32 notifyObj = gabi::call<u32>(0x02323844, gabi::load<u32>(0x100B5EF0u));
    if (gabi::call<u32>(0x0231C808, notifyObj) == 0) {
        gabi::at<LockedObject0257C0E8>(lockedObj)->mField0x14 = 0u;
    } else {
        Outer0257C0E8* outer = gabi::at<Outer0257C0E8>(notifyObj);
        gabi::call_ptr<void>(outer->mInner0x974->mFunc0x10C.get(), outer, 0x1007FBBCu, 0u, 0u);
        gabi::at<LockedObject0257C0E8>(lockedObj)->mField0x14 = 1u;
    }
}

VERIFY(0x0257C0E8, maybeCallHandlerAndNotify1_0257C0E8);
