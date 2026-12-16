#include "paintsplash.h"

struct Dispatch025E5984;

struct Handler025E5984 {
    u8 _pad0xA0[0xA0];
    gptr<Dispatch025E5984> mField0xA0;
};

struct Dispatch025E5984 {
    u8 _pad0x15c[0x15c];
    gfn mField0x15C;
};

PAINTSPLASH_OFFSET(Handler025E5984, mField0xA0, 0xA0);
PAINTSPLASH_OFFSET(Dispatch025E5984, mField0x15C, 0x15C);

static void dispatchFloatToHandler_025E5984(u32 unusedArgR3, Handler025E5984* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025E5984, void, unusedArgR3, self, value);
    (void)unusedArgR3;
    if (gabi::call<Handler025E5984*>(0x025E4604, self) == nullptr) return;
    Handler025E5984* resolved = gabi::call<Handler025E5984*>(0x025E4604, self);
    u32 handlerFunction = resolved->mField0xA0->mField0x15C.get();
    gabi::call_ptr<void>(handlerFunction, value);
}

VERIFY(0x025E5984, dispatchFloatToHandler_025E5984);
