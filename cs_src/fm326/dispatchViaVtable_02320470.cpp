#include "paintsplash.h"

struct DispatchArg02320470 {
    u8 _opaque;
};

struct DispatchVtable02320470 {
    u8 _pad[308];
    gfn mFn;
};

struct DispatchTarget02320470 {
    u8 _pad[8];
    gptr<DispatchVtable02320470> mVtable;
};

PAINTSPLASH_OFFSET(DispatchTarget02320470, mVtable, 8);
PAINTSPLASH_OFFSET(DispatchVtable02320470, mFn, 308);

static u32 dispatchViaVtable02320470(DispatchArg02320470* arg, DispatchTarget02320470* target)
{
    PAINTSPLASH_FUNC(0x02320470, u32, arg, target);
    return gabi::call_ptr<u32>(target->mVtable->mFn.get(), target, arg);
}

VERIFY(0x02320470, dispatchViaVtable02320470);
