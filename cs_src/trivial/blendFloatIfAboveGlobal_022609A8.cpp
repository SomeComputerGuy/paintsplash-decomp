#include "paintsplash.h"
#include "g_globals.h"

struct Object022609A8 {
    u8 _pad0x350[0x350];
    be<f32> mField0x350;
    be<f32> mField0x354;
};

PAINTSPLASH_OFFSET(Object022609A8, mField0x350, 0x350);
PAINTSPLASH_OFFSET(Object022609A8, mField0x354, 0x354);

static void blendFloatIfAboveGlobal_022609A8(Object022609A8* object, u32 unusedArg)
{
    PAINTSPLASH_FUNC(0x022609A8, void, object, unusedArg);
    (void)unusedArg;
    f32 current = object->mField0x350;
    if (current > g_1002A628.get()) {
        f32 scale = gabi::call<f32>(0x0226098C);
        f32 blended = gabi::fmuls_ppc(current, scale);
        gabi::call<void>(0x02413868, gabi::ea(object) + 0x288u, gabi::ea(object) + 0x290u, blended, object->mField0x354.get());
    }
}

VERIFY(0x022609A8, blendFloatIfAboveGlobal_022609A8);
