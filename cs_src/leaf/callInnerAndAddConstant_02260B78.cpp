#include "paintsplash.h"
#include "g_globals.h"

struct Inner02260B78 {
    u8 _pad0x5C[0x5C];
    gfn mFunction;
};

struct Holder02260B78 {
    u8 _pad0x974[0x974];
    gptr<Inner02260B78> mInner;
};

PAINTSPLASH_OFFSET(Inner02260B78, mFunction, 0x5C);
PAINTSPLASH_OFFSET(Holder02260B78, mInner, 0x974);

static f32 callInnerAndAddConstant_02260B78(Holder02260B78* self)
{
    PAINTSPLASH_FUNC(0x02260B78, f32, self);
    u32 function = self->mInner->mFunction.get();
    f32 result = gabi::call_ptr<f32>(function, self);
    return gabi::fadds_ppc(result, g_1002A62C.get());
}

VERIFY(0x02260B78, callInnerAndAddConstant_02260B78);
