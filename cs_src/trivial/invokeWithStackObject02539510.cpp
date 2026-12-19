#include "paintsplash.h"
#include "g_globals.h"

struct StackObject02539510 {
    be<u32> mField0x00;
    be<u32> mField0x04;
};

PAINTSPLASH_OFFSET(StackObject02539510, mField0x00, 0x00);
PAINTSPLASH_OFFSET(StackObject02539510, mField0x04, 0x04);

static void invokeWithStackObject02539510(u32 argR3)
{
    PAINTSPLASH_FUNC(0x02539510, void, argR3);
    gabi::FrameLocal<StackObject02539510> localObject(sizeof(StackObject02539510));
    gabi::call<void>(0x02538D2C, localObject.get());
    u32 firstObject = gabi::call<u32>(0x0226DBCC, localObject.get());
    firstObject = gabi::call<u32>(0x022AB2FC, firstObject);
    u32 secondObject = gabi::call<u32>(0x0226DBCC, localObject.get()); u32 resolvedArg = gabi::call<u32>(0x0211E564, argR3);
    gabi::call<void>(0x022A72B8, firstObject, secondObject, resolvedArg); u32 globalContext = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::store<u32>(globalContext + 0x14u, 1u);
}

VERIFY(0x02539510, invokeWithStackObject02539510);
