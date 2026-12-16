#include "paintsplash.h"

struct DispatchArg022EE0C0 {
    u8 _opaque;
};

struct DispatchVtable022EE0C0 {
    u8 _pad[316];
    gfn mFn;
};

struct DispatchTarget022EE0C0 {
    u8 _pad[8];
    gptr<DispatchVtable022EE0C0> mVtable;
};

PAINTSPLASH_OFFSET(DispatchTarget022EE0C0, mVtable, 8);
PAINTSPLASH_OFFSET(DispatchVtable022EE0C0, mFn, 316);

static u32 dispatchViaVtable022EE0C0(DispatchArg022EE0C0* arg, DispatchTarget022EE0C0* target)
{
    PAINTSPLASH_FUNC(0x022EE0C0, u32, arg, target);
    return gabi::call_ptr<u32>(target->mVtable->mFn.get(), target, arg);
}

VERIFY(0x022EE0C0, dispatchViaVtable022EE0C0);
