#include "paintsplash.h"

struct Object02551F3C {
    be<u32> mField0x0;
};

struct ChainLevel3_02551F3C {
    u8 _pad0x5C[0x5C];
    gptr<Object02551F3C> mObject;
};

struct ChainLevel2_02551F3C {
    u8 _pad0x8[0x8];
    gptr<ChainLevel3_02551F3C> mField0x8;
};

struct ChainLevel1_02551F3C {
    u8 _pad0x188[0x188];
    gptr<ChainLevel2_02551F3C> mField0x188;
};

PAINTSPLASH_OFFSET(ChainLevel3_02551F3C, mObject, 0x5C);
PAINTSPLASH_OFFSET(ChainLevel2_02551F3C, mField0x8, 0x8);
PAINTSPLASH_OFFSET(ChainLevel1_02551F3C, mField0x188, 0x188);

static void loadGlobalChainObjectAndTail0236778C_02551F3C(f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x02551F3C, void, first, second);
    ChainLevel1_02551F3C* level1 = gabi::at<gptr<ChainLevel1_02551F3C>>(0x100B5EECu)->get();
    Object02551F3C* holder = level1->mField0x188->mField0x8->mObject.get();
    u32 object = holder->mField0x0.get();
    if (object == 0) return;
    gabi::call<void>(0x0236778C, object, first, second);
}

VERIFY(0x02551F3C, loadGlobalChainObjectAndTail0236778C_02551F3C);
