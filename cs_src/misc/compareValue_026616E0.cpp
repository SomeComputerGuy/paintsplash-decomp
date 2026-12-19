#include "paintsplash.h"
#include "Class_026616E0.h"

static u32 compareValue_026616E0(Class_026616E0* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x026616E0, u32, self, arg4);
    f32 constant;
    f32 first;
    f32 second;
    if (self->mActive.get() == 0) {
        return 0;
    }
    (constant = *gabi::at<be<f32>>(0x100950F4u), first = gabi::call<f32>(0x021C7A58, self->mInner.get(), arg4));
    if (!(first < constant)) {
        return gabi::call<u32>(0x021C7658, self->mInner.get(), arg4);
    }
    (second = gabi::call<f32>(0x021C7A10, self->mInner.get(), arg4));
    return (second > constant) ? 0u : 1u;
}

VERIFY(0x026616E0, compareValue_026616E0);
