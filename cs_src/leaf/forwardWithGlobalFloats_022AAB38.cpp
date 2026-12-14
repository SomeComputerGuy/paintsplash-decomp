#include "paintsplash.h"

PAINTSPLASH_OPAQUE(ForwardTarget022AAB38);
PAINTSPLASH_OPAQUE(ForwardSelf022AAB38);

static u32 forwardWithGlobalFloats_022AAB38(ForwardSelf022AAB38* self, ForwardTarget022AAB38* target)
{
    PAINTSPLASH_FUNC(0x022AAB38, u32, self, target);
    return gabi::call<u32>(0x022290B0, target, gabi::at<u8>(gabi::ea(self) + 0x40u), gabi::load<f32>(0x1002D9A0u), gabi::load<f32>(0x1002D9A4u));
}

VERIFY(0x022AAB38, forwardWithGlobalFloats_022AAB38);
