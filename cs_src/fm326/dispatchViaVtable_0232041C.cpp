#include "paintsplash.h"

struct DispatchArg0232041C {
    u8 _opaque;
};

struct DispatchVtable0232041C {
    u8 _pad[140];
    gfn mFn;
};

struct DispatchTarget0232041C {
    u8 _pad[8];
    gptr<DispatchVtable0232041C> mVtable;
};

PAINTSPLASH_OFFSET(DispatchTarget0232041C, mVtable, 8);
PAINTSPLASH_OFFSET(DispatchVtable0232041C, mFn, 140);

static u32 dispatchViaVtable0232041C(DispatchArg0232041C* arg, DispatchTarget0232041C* target)
{
    PAINTSPLASH_FUNC(0x0232041C, u32, arg, target);
    return gabi::call_ptr<u32>(target->mVtable->mFn.get(), target, arg);
}

VERIFY(0x0232041C, dispatchViaVtable0232041C);
