#include "paintsplash.h"

struct FlagObject022850D4 {
    u8 _pad0x1[0x1];
    be<u8> mFlag0x1;
};

struct Vtable022850D4 {
    u8 _pad0xC[0xC];
    gfn mFunc0xC;
};

struct Object022850D4 {
    gptr<Vtable022850D4> mVtable0x0;
};

PAINTSPLASH_OFFSET(FlagObject022850D4, mFlag0x1, 0x1);
PAINTSPLASH_OFFSET(Vtable022850D4, mFunc0xC, 0xC);
PAINTSPLASH_OFFSET(Object022850D4, mVtable0x0, 0x0);

static void dispatchOnIndexedObject_022850D4(void* base, u32 second, void* third, u32 fourth, FlagObject022850D4* flagObject)
{
    PAINTSPLASH_FUNC(0x022850D4, void, base, second, third, fourth, flagObject);
    if (flagObject->mFlag0x1.get() == 0) return;
    u32 index = gabi::call<u32>(0x02265368u, third);
    Object022850D4* object = gabi::at<gptr<Object022850D4>>(gabi::ea(base) + index * 4u)->get();
    gabi::call_ptr<void>(object->mVtable0x0->mFunc0xC.get(), object, second, third, fourth, flagObject);
}

VERIFY(0x022850D4, dispatchOnIndexedObject_022850D4);
