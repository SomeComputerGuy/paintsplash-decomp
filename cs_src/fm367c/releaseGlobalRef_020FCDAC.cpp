#include "paintsplash.h"

struct RefCounted020FCDAC {
    be<u32> mField0x0;
    be<u32> mRefCount0x4;
};

struct Vtable020FCDAC {
    u8 _pad0xC[0xC];
    gfn mSlot0xC;
};

struct Object020FCDAC {
    gptr<Vtable020FCDAC> mVtable0x0;
};

PAINTSPLASH_OFFSET(RefCounted020FCDAC, mRefCount0x4, 4);
PAINTSPLASH_OFFSET(Vtable020FCDAC, mSlot0xC, 0xC);
PAINTSPLASH_OFFSET(Object020FCDAC, mVtable0x0, 0);

static void releaseGlobalRef_020FCDAC()
{
    PAINTSPLASH_FUNC(0x020FCDAC, void);
    RefCounted020FCDAC* ref = gabi::at<RefCounted020FCDAC>(gabi::load<u32>(0x100B3340u));
    if (ref == nullptr) return;
    ref->mRefCount0x4 -= 1u;
    if (ref->mRefCount0x4 != 0u) return;
    gabi::call<void>(0x020FCB4C);
    Object020FCDAC* obj = gabi::at<Object020FCDAC>(gabi::load<u32>(0x100B3340u));
    gabi::store<u32>(0x100B3340u, 0u);
    gabi::call_ptr<void>(obj->mVtable0x0->mSlot0xC.get(), obj, 2u);
    gabi::call_ptr<void>(gabi::load<u32>(0x100B3338u), obj, 2u);
}

VERIFY(0x020FCDAC, releaseGlobalRef_020FCDAC);
