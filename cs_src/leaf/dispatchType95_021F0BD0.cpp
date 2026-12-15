#include "paintsplash.h"
struct Obj021F0BD0 { be<u32> mInner; };
PAINTSPLASH_OFFSET(Obj021F0BD0, mInner, 0x0);
static u32 dispatchType95_021F0BD0(Obj021F0BD0* self)
{
    PAINTSPLASH_FUNC(0x021F0BD0, u32, self);
    u32 inner = self->mInner.get();
    if (inner == 0) { return gabi::ea(self); }
    u32 target = *gabi::at<be<u32>>(inner + 4u);
    if (*gabi::at<be<u8>>(target) != 95) { return gabi::ea(self); }
    return gabi::call<u32>(0x02747AE0, gabi::ea(self) + 0xCu, 0x10022810u);
}
VERIFY(0x021F0BD0, dispatchType95_021F0BD0);
