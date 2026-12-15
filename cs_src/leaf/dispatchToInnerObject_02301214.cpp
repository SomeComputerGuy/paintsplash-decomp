#include "paintsplash.h"

struct Inner02301214 {
    be<u32> mField0x0;
};

struct FuncTable02301214 {
    u8 _pad0xF4[0xF4];
    be<u32> mFunc0xF4;
};

struct Result02301214 {
    u8 _pad0x18[0x18];
    gptr<FuncTable02301214> mField0x18;
};

struct Object02301214 {
    u8 _pad0x80[0x80];
    gptr<Inner02301214> mField0x80;
};

PAINTSPLASH_OFFSET(Inner02301214, mField0x0, 0x0);
PAINTSPLASH_OFFSET(FuncTable02301214, mFunc0xF4, 0xF4);
PAINTSPLASH_OFFSET(Result02301214, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Object02301214, mField0x80, 0x80);

static void dispatchToInnerObject_02301214(Object02301214* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02301214, void, self, argument);
    Inner02301214* inner = self->mField0x80.get();
    if (!inner) return;
    Result02301214* result = gabi::call<Result02301214*>(0x022FD3FC, self, inner->mField0x0.get());
    if (!result) return;
    gabi::call_ptr<void>(result->mField0x18->mFunc0xF4.get(), result, argument);
}

VERIFY(0x02301214, dispatchToInnerObject_02301214);
