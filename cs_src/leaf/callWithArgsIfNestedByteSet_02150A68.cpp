#include "paintsplash.h"

PAINTSPLASH_OPAQUE(NestedOwner02150A68);

static void callWithArgsIfNestedByteSet_02150A68(NestedOwner02150A68* self, u32 arg4, u32 arg5, u32 arg6, u32 arg7)
{
    PAINTSPLASH_FUNC(0x02150A68, void, self, arg4, arg5, arg6, arg7);
    u32 nested = gabi::call<u32>(0x02134AD0, gabi::call<u32>(0x02414A40, gabi::ea(self) + 0x2F0u));
    if (gabi::load<u8>(nested + 1u) != 0u) gabi::call<void>(0x02164A28, nested, arg4, arg5, arg6, arg7);
}

VERIFY(0x02150A68, callWithArgsIfNestedByteSet_02150A68);
