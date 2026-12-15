#include "paintsplash.h"

struct DispatchArg022E1D28 {
    u8 _opaque;
};

struct DispatchVtable022E1D28 {
    u8 _pad[68];
    gfn mFn;
};

struct DispatchTarget022E1D28 {
    u8 _pad[8];
    gptr<DispatchVtable022E1D28> mVtable;
};

PAINTSPLASH_OFFSET(DispatchTarget022E1D28, mVtable, 8);
PAINTSPLASH_OFFSET(DispatchVtable022E1D28, mFn, 68);

static u32 dispatchViaVtable022E1D28(DispatchArg022E1D28* arg, DispatchTarget022E1D28* target)
{
    PAINTSPLASH_FUNC(0x022E1D28, u32, arg, target);
    return gabi::call_ptr<u32>(target->mVtable->mFn.get(), target, arg);
}

VERIFY(0x022E1D28, dispatchViaVtable022E1D28);
