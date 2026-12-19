#include "paintsplash.h"
#include "g_globals.h"

PAINTSPLASH_OPAQUE(InputA0249FC88);
PAINTSPLASH_OPAQUE(InputB0249FC88);
PAINTSPLASH_OPAQUE(First0249FC88);

struct Vtable0249FC88 {
    u8 _pad0xC4[0xC4];
    be<u32> mFn0xC4;
};

struct Second0249FC88 {
    u8 _pad0x04[4];
    gptr<Vtable0249FC88> mVtable0x04;
};

struct Third0249FC88 {
    u8 _pad0x164[0x164];
    be<f32> mField0x164;
};

struct Global0249FC88 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Second0249FC88, mVtable0x04, 0x04);
PAINTSPLASH_OFFSET(Vtable0249FC88, mFn0xC4, 0xC4);
PAINTSPLASH_OFFSET(Third0249FC88, mField0x164, 0x164);
PAINTSPLASH_OFFSET(Global0249FC88, mField0x14, 0x14);

static void scaledVirtualCall_0249FC88(InputA0249FC88* a, InputB0249FC88* b, f32 scale)
{
    PAINTSPLASH_FUNC(0x0249FC88, void, a, b, scale);
    Second0249FC88* second = gabi::call<Second0249FC88*>(0x02135090, gabi::call<First0249FC88*>(0x02414A40, a));
    Third0249FC88* third = gabi::call<Third0249FC88*>(0x021348B0, gabi::call<First0249FC88*>(0x02414A40, b));
    f32 factor = third->mField0x164;
    gabi::call<void>(second->mVtable0x04.get()->mFn0xC4, second, 0u, gabi::fmuls_fpr((f64)scale, (f64)factor));
    Global0249FC88* global = gabi::call<Global0249FC88*>(0x0211CF98, g_100B5F3C.get());
    global->mField0x14 = 1;
}

VERIFY(0x0249FC88, scaledVirtualCall_0249FC88);
