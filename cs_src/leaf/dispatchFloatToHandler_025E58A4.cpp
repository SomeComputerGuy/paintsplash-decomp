#include "paintsplash.h"

struct Dispatch025E58A4;

struct Handler025E58A4 {
    u8 _pad0xA0[0xA0];
    gptr<Dispatch025E58A4> mField0xA0;
};

struct Dispatch025E58A4 {
    u8 _pad0x14C[0x14C];
    gfn mField0x14C;
};

PAINTSPLASH_OFFSET(Handler025E58A4, mField0xA0, 0xA0);
PAINTSPLASH_OFFSET(Dispatch025E58A4, mField0x14C, 0x14C);

static void dispatchFloatToHandler025E58A4(u32 unusedArgR3, Handler025E58A4* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025E58A4, void, unusedArgR3, self, value);
    (void)unusedArgR3;
    if (gabi::call<Handler025E58A4*>(0x025E4604, self) == nullptr) return;
    Handler025E58A4* resolved = gabi::call<Handler025E58A4*>(0x025E4604, self);
    u32 handlerFunction = resolved->mField0xA0->mField0x14C.get();
    gabi::call_ptr<void>(handlerFunction, value);
}

VERIFY(0x025E58A4, dispatchFloatToHandler025E58A4);
