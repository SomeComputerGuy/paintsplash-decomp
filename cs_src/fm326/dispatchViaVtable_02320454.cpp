#include "paintsplash.h"

struct DispatchArg02320454 {
    u8 _opaque;
};

struct DispatchVtable02320454 {
    u8 _pad[252];
    gfn mFn;
};

struct DispatchTarget02320454 {
    u8 _pad[8];
    gptr<DispatchVtable02320454> mVtable;
};

PAINTSPLASH_OFFSET(DispatchTarget02320454, mVtable, 8);
PAINTSPLASH_OFFSET(DispatchVtable02320454, mFn, 252);

static u32 dispatchViaVtable02320454(DispatchArg02320454* arg, DispatchTarget02320454* target)
{
    PAINTSPLASH_FUNC(0x02320454, u32, arg, target);
    return gabi::call_ptr<u32>(target->mVtable->mFn.get(), target, arg);
}

VERIFY(0x02320454, dispatchViaVtable02320454);
