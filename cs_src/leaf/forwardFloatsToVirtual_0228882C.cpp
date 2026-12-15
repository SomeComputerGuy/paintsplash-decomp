#include "paintsplash.h"

struct Vtbl0228882C {
    u8 _pad0x14[0x14];
    be<u32> mFunc0x14;
};

struct Obj0228882C {
    be<u32> mVtable0x0;
};

PAINTSPLASH_OFFSET(Obj0228882C, mVtable0x0, 0x0);
PAINTSPLASH_OFFSET(Vtbl0228882C, mFunc0x14, 0x14);

static void forwardFloatsToVirtual0228882C(Obj0228882C* self, u32 argument, u32 extra)
{
    PAINTSPLASH_FUNC(0x0228882C, void, self, argument, extra);
    u32 vtable = self->mVtable0x0;
    f32 first = gabi::call<f32>(0x0226526C, extra);
    f32 second = gabi::call<f32>(0x02265134, extra);
    f32 third = gabi::call<f32>(0x0226527C, extra);
    u32 function = gabi::load<u32>(vtable + 0x14u);
    gabi::call_ptr<void>(function, self, argument, first, second, third);
}

VERIFY(0x0228882C, forwardFloatsToVirtual0228882C);
