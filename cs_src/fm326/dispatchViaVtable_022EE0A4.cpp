#include "paintsplash.h"

struct DispatchArg022EE0A4 {
    u8 _opaque;
};

struct DispatchVtable022EE0A4 {
    u8 _pad[260];
    gfn mFn;
};

struct DispatchTarget022EE0A4 {
    u8 _pad[8];
    gptr<DispatchVtable022EE0A4> mVtable;
};

PAINTSPLASH_OFFSET(DispatchTarget022EE0A4, mVtable, 8);
PAINTSPLASH_OFFSET(DispatchVtable022EE0A4, mFn, 260);

static u32 dispatchViaVtable022EE0A4(DispatchArg022EE0A4* arg, DispatchTarget022EE0A4* target)
{
    PAINTSPLASH_FUNC(0x022EE0A4, u32, arg, target);
    return gabi::call_ptr<u32>(target->mVtable->mFn.get(), target, arg);
}

VERIFY(0x022EE0A4, dispatchViaVtable022EE0A4);
