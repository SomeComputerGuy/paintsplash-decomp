#include "paintsplash.h"
#include "g_globals.h"

PAINTSPLASH_OPAQUE(Sub021520B0);

struct Object021520B0 {
    u8 _pad0x04[4];
    be<u32> mField0x04;
    u8 _pad0x2EC[0x2EC - 8];
    Sub021520B0 mSub0x2EC;
    u8 _pad0x304[0x304 - 0x2EC - 1];
    be<f32> mField0x304;
};

PAINTSPLASH_OFFSET(Object021520B0, mField0x04, 0x04);
PAINTSPLASH_OFFSET(Object021520B0, mSub0x2EC, 0x2EC);
PAINTSPLASH_OFFSET(Object021520B0, mField0x304, 0x304);

static Object021520B0* getOrCreateObject_021520B0(Object021520B0* object, u32 arg2, u32 arg3)
{
    PAINTSPLASH_FUNC(0x021520B0, Object021520B0*, object, arg2, arg3);
    if (object == nullptr) {
        object = gabi::call<Object021520B0*>(0x02413DAC, 0x308u);
        if (object == nullptr) return object;
    }
    gabi::call<void>(0x021453CC, object, arg2, arg3);
    object->mField0x04 = 0x1001AD0Cu;
    gabi::call<void>(0x02745FEC, &object->mSub0x2EC, 2u, 0xCu, 0x021524DCu);
    object->mField0x304 = gabi::f32_from_fpr(gabi::fpr_from(g_1001ACEC.get()));
    return object;
}

VERIFY(0x021520B0, getOrCreateObject_021520B0);
