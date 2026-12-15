#include "paintsplash.h"

struct DispatchArg02320438 {
    u8 _opaque;
};

struct DispatchVtable02320438 {
    u8 _pad[196];
    gfn mFn;
};

struct DispatchTarget02320438 {
    u8 _pad[8];
    gptr<DispatchVtable02320438> mVtable;
};

PAINTSPLASH_OFFSET(DispatchTarget02320438, mVtable, 8);
PAINTSPLASH_OFFSET(DispatchVtable02320438, mFn, 196);

static u32 dispatchViaVtable02320438(DispatchArg02320438* arg, DispatchTarget02320438* target)
{
    PAINTSPLASH_FUNC(0x02320438, u32, arg, target);
    return gabi::call_ptr<u32>(target->mVtable->mFn.get(), target, arg);
}

VERIFY(0x02320438, dispatchViaVtable02320438);
