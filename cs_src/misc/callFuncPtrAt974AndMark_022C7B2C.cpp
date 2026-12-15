#include "paintsplash.h"

struct Target022C7B2C {
    u8 _pad0x2C[0x2C];
    be<u32> mField0x2C;
};

struct Inner022C7B2C {
    u8 _pad0x10C[0x10C];
    gfn mFunc0x10C;
};

struct Middle022C7B2C {
    u8 _pad0x88[0x88];
    gptr<Target022C7B2C> mPtr0x88;
};

struct Object022C7B2C {
    u8 _pad0x28[0x28];
    be<u32> mFlags0x28;
    u8 _pad0x974[0x974 - 0x28 - 4];
    gptr<Inner022C7B2C> mPtr0x974;
};

PAINTSPLASH_OFFSET(Target022C7B2C, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Inner022C7B2C, mFunc0x10C, 0x10C);
PAINTSPLASH_OFFSET(Middle022C7B2C, mPtr0x88, 0x88);
PAINTSPLASH_OFFSET(Object022C7B2C, mFlags0x28, 0x28);
PAINTSPLASH_OFFSET(Object022C7B2C, mPtr0x974, 0x974);

static void callFuncPtrAt974AndMark_022C7B2C(u32 unusedR3, Object022C7B2C* self)
{
    PAINTSPLASH_FUNC(0x022C7B2C, void, unusedR3, self);
    u32 fn = self->mPtr0x974->mFunc0x10C.get();
    gabi::call_ptr<void>(fn, self, 0x1003131Cu, 0u, 0u);
    Middle022C7B2C* middle = gabi::call<Middle022C7B2C*>(0x0225A598, self);
    middle->mPtr0x88->mField0x2C = 3u;
    gabi::call<void>(0x02263DA4, self, 12u);
    Object022C7B2C* result = gabi::call<Object022C7B2C*>(0x0225B5D8, self);
    result->mFlags0x28 |= 0x40000u;
}

VERIFY(0x022C7B2C, callFuncPtrAt974AndMark_022C7B2C);
