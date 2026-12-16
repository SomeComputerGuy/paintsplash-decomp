#include "paintsplash.h"

struct Vtable020046D8 {
    u8 _pad0x1C[0x1C];
    gfn mFunc0x1C;
    u8 _pad0x20[0x54];
    gfn mFunc0x74;
    u8 _pad0x78[0x4C];
    gfn mFunc0xC4;
};

struct Obj020046D8 {
    gptr<Vtable020046D8> mVtable0x0;
};

PAINTSPLASH_OFFSET(Vtable020046D8, mFunc0x1C, 0x1C);
PAINTSPLASH_OFFSET(Vtable020046D8, mFunc0x74, 0x74);
PAINTSPLASH_OFFSET(Vtable020046D8, mFunc0xC4, 0xC4);
PAINTSPLASH_OFFSET(Obj020046D8, mVtable0x0, 0x0);

static void dispatchThree020046D8(Obj020046D8* self)
{
    PAINTSPLASH_FUNC(0x020046D8, void, self);
    u32 first = gabi::call_ptr<u32>(self->mVtable0x0->mFunc0x74.get(), self, 0u); u32 value = gabi::call_ptr<u32>(self->mVtable0x0->mFunc0x1C.get(), self);
    gabi::call<void>(0x0200458C, value, first);
    gabi::call_ptr<void>(self->mVtable0x0->mFunc0xC4.get(), self, value);
}

VERIFY(0x020046D8, dispatchThree020046D8);
