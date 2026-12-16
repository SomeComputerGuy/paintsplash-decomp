#include "paintsplash.h"

struct DispatchArg022EE088 {
    u8 _opaque;
};

struct DispatchVtable022EE088 {
    u8 _pad[204];
    gfn mFn;
};

struct DispatchTarget022EE088 {
    u8 _pad[8];
    gptr<DispatchVtable022EE088> mVtable;
};

PAINTSPLASH_OFFSET(DispatchTarget022EE088, mVtable, 8);
PAINTSPLASH_OFFSET(DispatchVtable022EE088, mFn, 204);

static u32 dispatchViaVtable022EE088(DispatchArg022EE088* arg, DispatchTarget022EE088* target)
{
    PAINTSPLASH_FUNC(0x022EE088, u32, arg, target);
    return gabi::call_ptr<u32>(target->mVtable->mFn.get(), target, arg);
}

VERIFY(0x022EE088, dispatchViaVtable022EE088);
