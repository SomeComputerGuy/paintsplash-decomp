#include "paintsplash.h"
#include "g_globals.h"

PAINTSPLASH_OPAQUE(ForwardTarget022AAB38);
PAINTSPLASH_OPAQUE(ForwardSelf022AAB38);

static u32 forwardWithGlobalFloats_022AAB38(ForwardSelf022AAB38* self, ForwardTarget022AAB38* target)
{
    PAINTSPLASH_FUNC(0x022AAB38, u32, self, target);
    return gabi::call<u32>(0x022290B0, target, gabi::at<u8>(gabi::ea(self) + 0x40u), g_1002D9A0.get(), g_1002D9A4.get());
}

VERIFY(0x022AAB38, forwardWithGlobalFloats_022AAB38);
