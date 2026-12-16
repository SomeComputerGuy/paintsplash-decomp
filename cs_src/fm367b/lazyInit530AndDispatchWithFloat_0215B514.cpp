#include "paintsplash.h"

struct Owner0215B514 {
    u8 _pad0x530[0x530];
    be<u32> mField0x530;
    be<u32> mField0x534;
};

PAINTSPLASH_OFFSET(Owner0215B514, mField0x530, 0x530);
PAINTSPLASH_OFFSET(Owner0215B514, mField0x534, 0x534);

static void lazyInit530AndDispatchWithFloat_0215B514(Owner0215B514* self, u32 arg4, f32 value)
{
    PAINTSPLASH_FUNC(0x0215B514, void, self, arg4, value);
    if ((self->mField0x530.get() | self->mField0x534.get()) == 0u) return;
    u32 resolved = gabi::call<u32>(0x02414A40, gabi::ea(self) + 0x530u);
    if (resolved == 0u) return;
    resolved = gabi::call<u32>(0x02414A40, gabi::ea(self) + 0x530u);
    u32 dispatched = gabi::call<u32>(0x02134AD0, resolved);
    gabi::call<void>(0x0216309C, dispatched, arg4, value);
}

VERIFY(0x0215B514, lazyInit530AndDispatchWithFloat_0215B514);
