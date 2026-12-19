#include "paintsplash.h"
#include "Class_1002AE48.h"

struct Vtbl02287488 {
    u8 _pad0x14[0x14];
    be<u32> mFunc0x14;
};

PAINTSPLASH_OFFSET(Vtbl02287488, mFunc0x14, 0x14);

static void forwardFloatsToVirtual02287488(Class_1002AE48* self, u32 argument, u32 extra)
{
    PAINTSPLASH_FUNC(0x02287488, void, self, argument, extra);
    u32 vtable = self->mVtable0x0;
    f32 first = gabi::call<f32>(0x0226526C, extra);
    f32 second = gabi::call<f32>(0x02265134, extra);
    f32 third = gabi::call<f32>(0x0226527C, extra);
    u32 function = gabi::load<u32>(vtable + 0x14u);
    gabi::call_ptr<void>(function, self, argument, first, second, third);
}

VERIFY(0x02287488, forwardFloatsToVirtual02287488);
