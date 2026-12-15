#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Self021509E0);

struct Resolved021509E0 {
    u8 _pad0x1[0x1];
    be<u8> mField0x1;
};

PAINTSPLASH_OFFSET(Resolved021509E0, mField0x1, 0x1);

static void checkResolvedByteAndForward_021509E0(Self021509E0* self, u32 arg4, u32 arg5, u32 arg6, u32 arg7)
{
    PAINTSPLASH_FUNC(0x021509E0, void, self, arg4, arg5, arg6, arg7);
    u32 resolved = gabi::call<u32>(0x02414A40, gabi::ea(self) + 0x2F0u);
    Resolved021509E0* found = gabi::call<Resolved021509E0*>(0x02134AD0, resolved);
    if ((u32)found->mField0x1.get() != 0u) gabi::call<void>(0x021649BC, found, arg4, arg5, arg6, arg7);
    gabi::call<void>(0x02136CC4, arg5, arg6, arg7);
}

VERIFY(0x021509E0, checkResolvedByteAndForward_021509E0);
