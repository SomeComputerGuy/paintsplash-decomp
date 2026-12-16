#include "paintsplash.h"

struct Dispatch025E5914;

struct Handler025E5914 {
    u8 _pad0xA0[0xA0];
    gptr<Dispatch025E5914> mField0xA0;
};

struct Dispatch025E5914 {
    u8 _pad0x154[0x154];
    gfn mField0x154;
};

PAINTSPLASH_OFFSET(Handler025E5914, mField0xA0, 0xA0);
PAINTSPLASH_OFFSET(Dispatch025E5914, mField0x154, 0x154);

static void dispatchFloatToHandler_025E5914(u32 unusedArgR3, Handler025E5914* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025E5914, void, unusedArgR3, self, value);
    (void)unusedArgR3;
    if (gabi::call<Handler025E5914*>(0x025E4604, self) == nullptr) return;
    Handler025E5914* resolved = gabi::call<Handler025E5914*>(0x025E4604, self);
    u32 handlerFunction = resolved->mField0xA0->mField0x154.get();
    gabi::call_ptr<void>(handlerFunction, value);
}

VERIFY(0x025E5914, dispatchFloatToHandler_025E5914);
