#include "paintsplash.h"

struct Inner022C5464 {
    u8 _pad0xBC[0xBC];
    gfn mFunc0xBC;
};

struct Object022C5464 {
    u8 _pad0x24[0x24];
    gptr<Inner022C5464> mInner0x24;
};

PAINTSPLASH_OFFSET(Inner022C5464, mFunc0xBC, 0xBC);
PAINTSPLASH_OFFSET(Object022C5464, mInner0x24, 0x24);

static void callVirtual022C5464(u32 argR3, f32 floatF1, f32 floatF2, f32 floatF3)
{
    PAINTSPLASH_FUNC(0x022C5464, void, argR3, floatF1, floatF2, floatF3);
    u32 resolved = gabi::call<u32>(0x0225A598, argR3);
    Object022C5464* resolvedObject = gabi::at<Object022C5464>(resolved);
    u32 virtualResult = gabi::call_ptr<u32>(resolvedObject->mInner0x24->mFunc0xBC.get(), resolvedObject);
    gabi::call<void>(0x0239B69C, virtualResult, floatF1, floatF2, floatF3);
}

VERIFY(0x022C5464, callVirtual022C5464);
