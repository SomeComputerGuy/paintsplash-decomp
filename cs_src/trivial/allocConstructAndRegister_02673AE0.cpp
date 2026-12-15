#include "paintsplash.h"

struct Vtable02673AE0 {
    u8 _pad0x14[0x14];
    be<u32> mFunc0x14;
};

struct Obj02673AE0 {
    gptr<Vtable02673AE0> mVtable;
};

PAINTSPLASH_OFFSET(Vtable02673AE0, mFunc0x14, 0x14);
PAINTSPLASH_OFFSET(Obj02673AE0, mVtable, 0x0);

static u32 allocConstructAndRegister_02673AE0(u32 context, u32 argument)
{
    PAINTSPLASH_FUNC(0x02673AE0, u32, context, argument);
    u32 object = gabi::call<u32>(0x02413DAC, 8u);
    if (object != 0)
        object = gabi::call<u32>(0x026734C4, object);
    gabi::call_ptr<void>(gabi::at<Obj02673AE0>(object)->mVtable->mFunc0x14, object, argument);
    gabi::call<void>(0x02673998, context, object);
    return object;
}

VERIFY(0x02673AE0, allocConstructAndRegister_02673AE0);
