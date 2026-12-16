#include "paintsplash.h"

struct DispatchArg0237B6B8 {
    u8 _opaque;
};

struct DispatchVtable0237B6B8 {
    u8 _pad[28];
    gfn mFn;
};

struct DispatchTarget0237B6B8 {
    u8 _pad[36];
    gptr<DispatchVtable0237B6B8> mVtable;
};

PAINTSPLASH_OFFSET(DispatchTarget0237B6B8, mVtable, 36);
PAINTSPLASH_OFFSET(DispatchVtable0237B6B8, mFn, 28);

static u32 dispatchViaVtable0237B6B8(DispatchArg0237B6B8* arg, DispatchTarget0237B6B8* target)
{
    PAINTSPLASH_FUNC(0x0237B6B8, u32, arg, target);
    return gabi::call_ptr<u32>(target->mVtable->mFn.get(), target, arg);
}

VERIFY(0x0237B6B8, dispatchViaVtable0237B6B8);
