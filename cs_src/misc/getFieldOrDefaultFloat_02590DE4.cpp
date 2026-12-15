#include "paintsplash.h"

struct Holder02590DE4 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Holder02590DE4, mField0x0, 0x00);

static f32 getFieldOrDefaultFloat_02590DE4(Holder02590DE4* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02590DE4, f32, self, argument);
    u32 inner = self->mField0x0;
    u32 context = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(context + 0x14u, 1u);
    if (inner == 0) {
        return gabi::load<f32>(0x10083AECu);
    }
    return gabi::call<f32>(0x02662E58, inner, argument);
}

VERIFY(0x02590DE4, getFieldOrDefaultFloat_02590DE4);
