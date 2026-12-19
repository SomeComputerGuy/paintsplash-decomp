#include "paintsplash.h"
#include "g_globals.h"

struct Target0232EAB8 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<f32> mField0xC;
    be<u32> mField0x10;
    be<f32> mField0x14;
    be<f32> mField0x18;
};

PAINTSPLASH_OFFSET(Target0232EAB8, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Target0232EAB8, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Target0232EAB8, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Target0232EAB8, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Target0232EAB8, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Target0232EAB8, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Target0232EAB8, mField0x18, 0x18);

struct Obj0232EAB8 {
    be<u32> mField0x0;
};

static void init0232EAB8(Obj0232EAB8* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x0232EAB8, void, self, arg);
    gabi::call<void>(0x02326C40, self, 0x10038310u, arg);
    Target0232EAB8* target = gabi::call<Target0232EAB8*>(0x023205D4, self); f32 constant = g_10038010.get();
    target->mField0x0 = 0; target->mField0x18 = constant; target->mField0x4 = 0; target->mField0x10 = 0; target->mField0x8 = 0; target->mField0xC = constant; target->mField0x14 = constant;
    gabi::call<void>(0x0224D840, 0x12u, self, 0u);
    Obj0232EAB8* result = gabi::call<Obj0232EAB8*>(0x0231B2BC, self);
    result->mField0x0 = result->mField0x0.get() | 8u;
}

VERIFY(0x0232EAB8, init0232EAB8);
