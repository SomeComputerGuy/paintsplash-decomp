#include "paintsplash.h"

struct Inner022F7AC0 {
    u8 _pad0x4C[0x4C];
    gfn mField0x4C;
};

struct Result022F7AC0 {
    u8 _pad0x18[0x18];
    gptr<Inner022F7AC0> mField0x18;
};

PAINTSPLASH_OFFSET(Result022F7AC0, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Inner022F7AC0, mField0x4C, 0x4C);

static void dispatchVirtual_022F7AC0(u32 arg3, u32 arg4, u32 arg5, u32 arg6)
{
    PAINTSPLASH_FUNC(0x022F7AC0, void, arg3, arg4, arg5, arg6);
    Result022F7AC0* result = gabi::call<Result022F7AC0*>(0x022F78A4, arg3, arg4);
    if (result == nullptr) {
        return;
    }
    Inner022F7AC0* inner = result->mField0x18.get();
    gabi::call_ptr<void>(inner->mField0x4C.get(), result, arg5, arg6);
}

VERIFY(0x022F7AC0, dispatchVirtual_022F7AC0);
