#include "paintsplash.h"

struct DispatchArg02320400 {
    u8 _opaque;
};

struct DispatchVtable02320400 {
    u8 _pad[84];
    gfn mFn;
};

struct DispatchTarget02320400 {
    u8 _pad[8];
    gptr<DispatchVtable02320400> mVtable;
};

PAINTSPLASH_OFFSET(DispatchTarget02320400, mVtable, 8);
PAINTSPLASH_OFFSET(DispatchVtable02320400, mFn, 84);

static u32 dispatchViaVtable02320400(DispatchArg02320400* arg, DispatchTarget02320400* target)
{
    PAINTSPLASH_FUNC(0x02320400, u32, arg, target);
    return gabi::call_ptr<u32>(target->mVtable->mFn.get(), target, arg);
}

VERIFY(0x02320400, dispatchViaVtable02320400);
