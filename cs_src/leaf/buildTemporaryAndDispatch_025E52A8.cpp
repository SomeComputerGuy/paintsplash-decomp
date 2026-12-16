#include "paintsplash.h"

struct Temporary025E52A8 {
    u8 _pad0x10[0x10];
};

struct Vtable025E52A8 {
    u8 _pad0x13C[0x13C];
    gfn mFunc0x13C;
};

struct Result025E52A8 {
    u8 _pad0xA0[0xA0];
    gptr<Vtable025E52A8> mField0xA0;
};

PAINTSPLASH_OFFSET(Vtable025E52A8, mFunc0x13C, 0x13C);
PAINTSPLASH_OFFSET(Result025E52A8, mField0xA0, 0xA0);
PAINTSPLASH_SIZE(Temporary025E52A8, 0x10);

static void buildTemporaryAndDispatch_025E52A8(u32 arg)
{
    PAINTSPLASH_FUNC(0x025E52A8, void, arg);
    gabi::Local<Temporary025E52A8> temporary;
    gabi::call<void>(0x025E4910, temporary.get(), arg, 1u);
    Result025E52A8* result = gabi::call<Result025E52A8*>(0x025E4604, temporary.get());
    gabi::call_ptr<void>(result->mField0xA0->mFunc0x13C.get(), result, 0u);
}

VERIFY(0x025E52A8, buildTemporaryAndDispatch_025E52A8);
