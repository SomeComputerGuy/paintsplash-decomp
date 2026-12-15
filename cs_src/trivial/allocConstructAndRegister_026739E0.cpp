#include "paintsplash.h"

struct Vtable026739E0 {
    u8 _pad0x14[0x14];
    be<u32> mFunc0x14;
};

struct Obj026739E0 {
    gptr<Vtable026739E0> mVtable;
};

PAINTSPLASH_OFFSET(Vtable026739E0, mFunc0x14, 0x14);
PAINTSPLASH_OFFSET(Obj026739E0, mVtable, 0x0);

static u32 allocConstructAndRegister_026739E0(u32 context, u32 argument)
{
    PAINTSPLASH_FUNC(0x026739E0, u32, context, argument);
    u32 object = gabi::call<u32>(0x02413DAC, 8u);
    if (object != 0)
        object = gabi::call<u32>(0x02673130, object);
    gabi::call_ptr<void>(gabi::at<Obj026739E0>(object)->mVtable->mFunc0x14, object, argument);
    gabi::call<void>(0x02673998, context, object);
    return object;
}

VERIFY(0x026739E0, allocConstructAndRegister_026739E0);
