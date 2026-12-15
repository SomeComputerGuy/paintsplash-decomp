#include "paintsplash.h"

struct Vtable02673A60 {
    u8 _pad0x14[0x14];
    be<u32> mFunc0x14;
};

struct Obj02673A60 {
    gptr<Vtable02673A60> mVtable;
};

PAINTSPLASH_OFFSET(Vtable02673A60, mFunc0x14, 0x14);
PAINTSPLASH_OFFSET(Obj02673A60, mVtable, 0x0);

static u32 allocConstructAndRegister_02673A60(u32 context, u32 argument)
{
    PAINTSPLASH_FUNC(0x02673A60, u32, context, argument);
    u32 object = gabi::call<u32>(0x02413DAC, 8u);
    if (object != 0)
        object = gabi::call<u32>(0x026732E0, object);
    gabi::call_ptr<void>(gabi::at<Obj02673A60>(object)->mVtable->mFunc0x14, object, argument);
    gabi::call<void>(0x02673998, context, object);
    return object;
}

VERIFY(0x02673A60, allocConstructAndRegister_02673A60);
