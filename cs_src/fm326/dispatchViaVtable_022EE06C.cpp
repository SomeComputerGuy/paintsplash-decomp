#include "paintsplash.h"

struct DispatchArg022EE06C {
    u8 _opaque;
};

struct DispatchVtable022EE06C {
    u8 _pad[148];
    gfn mFn;
};

struct DispatchTarget022EE06C {
    u8 _pad[8];
    gptr<DispatchVtable022EE06C> mVtable;
};

PAINTSPLASH_OFFSET(DispatchTarget022EE06C, mVtable, 8);
PAINTSPLASH_OFFSET(DispatchVtable022EE06C, mFn, 148);

static u32 dispatchViaVtable022EE06C(DispatchArg022EE06C* arg, DispatchTarget022EE06C* target)
{
    PAINTSPLASH_FUNC(0x022EE06C, u32, arg, target);
    return gabi::call_ptr<u32>(target->mVtable->mFn.get(), target, arg);
}

VERIFY(0x022EE06C, dispatchViaVtable022EE06C);
