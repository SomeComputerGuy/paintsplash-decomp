#include "paintsplash.h"

struct Object02551F18 {
    be<u32> mField0x0;
};

struct ChainLevel3_02551F18 {
    u8 _pad0x5C[0x5C];
    gptr<Object02551F18> mObject;
};

struct ChainLevel2_02551F18 {
    u8 _pad0x8[0x8];
    gptr<ChainLevel3_02551F18> mField0x8;
};

struct ChainLevel1_02551F18 {
    u8 _pad0x188[0x188];
    gptr<ChainLevel2_02551F18> mField0x188;
};

PAINTSPLASH_OFFSET(ChainLevel3_02551F18, mObject, 0x5C);
PAINTSPLASH_OFFSET(ChainLevel2_02551F18, mField0x8, 0x8);
PAINTSPLASH_OFFSET(ChainLevel1_02551F18, mField0x188, 0x188);

static void loadGlobalChainObjectAndTail02366E04_02551F18(f32 value)
{
    PAINTSPLASH_FUNC(0x02551F18, void, value);
    ChainLevel1_02551F18* level1 = gabi::at<gptr<ChainLevel1_02551F18>>(0x100B5EECu)->get();
    Object02551F18* holder = level1->mField0x188->mField0x8->mObject.get();
    u32 object = holder->mField0x0.get();
    if (object == 0) return;
    gabi::call<void>(0x02366E04, object, value);
}

VERIFY(0x02551F18, loadGlobalChainObjectAndTail02366E04_02551F18);
