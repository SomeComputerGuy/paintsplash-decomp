#include "paintsplash.h"

struct Holder02614190 {
    u8 _pad0xBC[0xBC];
    gfn mField0xBC;
};

struct Self02614190 {
    u8 _pad0x24[0x24];
    gptr<Holder02614190> mField0x24;
};

PAINTSPLASH_OFFSET(Holder02614190, mField0xBC, 0xBC);
PAINTSPLASH_OFFSET(Self02614190, mField0x24, 0x24);

static void dispatchThroughFieldAndCall_02614190(u32 unusedR3, Self02614190* self, u32 argR5, f32 first, f32 second, f32 third)
{
    PAINTSPLASH_FUNC(0x02614190, void, unusedR3, self, argR5, first, second, third);
    if (self == nullptr) return; Self02614190* resolved = gabi::call<Self02614190*>(0x0225A598, self); u32 function = resolved->mField0x24->mField0xBC.get(); u32 dispatched = gabi::call_ptr<u32>(function, resolved); if (dispatched == 0u) return; gabi::call<void>(0x0239BD08, dispatched, argR5); gabi::call<void>(0x0239B69C, dispatched, first, second, third);
}

VERIFY(0x02614190, dispatchThroughFieldAndCall_02614190);
