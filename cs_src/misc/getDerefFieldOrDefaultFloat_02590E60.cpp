#include "paintsplash.h"

struct Holder02590E60 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Holder02590E60, mField0x0, 0x00);

static f32 getDerefFieldOrDefaultFloat_02590E60(Holder02590E60* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02590E60, f32, self, argument);
    u32 inner = self->mField0x0;
    u32 context = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(context + 0x14u, 1u);
    if (inner == 0) {
        return gabi::load<f32>(0x10083AECu);
    }
    return gabi::call<f32>(0x02661868, gabi::load<u32>(inner), argument);
}

VERIFY(0x02590E60, getDerefFieldOrDefaultFloat_02590E60);
