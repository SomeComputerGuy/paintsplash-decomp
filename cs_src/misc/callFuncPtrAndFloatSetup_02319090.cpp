#include "paintsplash.h"
#include "g_globals.h"

struct Inner02319090 {
    u8 _pad0x10C[0x10C];
    gfn mFunc0x10C;
};

struct FirstField02319090 {
    be<u32> mField0x0;
};

struct Object02319090 {
    u8 _pad0x974[0x974];
    gptr<Inner02319090> mPtr0x974;
};

PAINTSPLASH_OFFSET(Inner02319090, mFunc0x10C, 0x10C);
PAINTSPLASH_OFFSET(FirstField02319090, mField0x0, 0);
PAINTSPLASH_OFFSET(Object02319090, mPtr0x974, 0x974);
PAINTSPLASH_OPAQUE(Object023177D0Result);

static void callFuncPtrAndFloatSetup_02319090(u32 unusedR3, Object02319090* self)
{
    PAINTSPLASH_FUNC(0x02319090, void, unusedR3, self);
    u32 fn = self->mPtr0x974->mFunc0x10C.get();
    gabi::call_ptr<void>(fn, self, 0x10037284u, 0u, 0u);
    gabi::call<void>(0x02263498, self, g_10037240.get());
    gabi::call<void>(0x023177D8, self);
    Object023177D0Result* previous = gabi::call<Object023177D0Result*>(0x023177D0, self);
    FirstField02319090* result = gabi::call<FirstField02319090*>(0x02318C14, previous);
    result->mField0x0 = 0u;
    gabi::call<void>(0x022578A4, self);
}

VERIFY(0x02319090, callFuncPtrAndFloatSetup_02319090);
