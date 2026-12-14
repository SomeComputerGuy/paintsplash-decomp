#include "paintsplash.h"

struct Object02551E94 {
    be<u32> mField0x0;
};

struct ChainLevel3_02551E94 {
    u8 _pad0x5C[0x5C];
    gptr<Object02551E94> mObject;
};

struct ChainLevel2_02551E94 {
    u8 _pad0x8[0x8];
    gptr<ChainLevel3_02551E94> mField0x8;
};

struct ChainLevel1_02551E94 {
    u8 _pad0x188[0x188];
    gptr<ChainLevel2_02551E94> mField0x188;
};

PAINTSPLASH_OFFSET(ChainLevel3_02551E94, mObject, 0x5C);
PAINTSPLASH_OFFSET(ChainLevel2_02551E94, mField0x8, 0x8);
PAINTSPLASH_OFFSET(ChainLevel1_02551E94, mField0x188, 0x188);

static void loadGlobalChainObjectAndTail02366DBC_02551E94(f32 value)
{
    PAINTSPLASH_FUNC(0x02551E94, void, value);
    ChainLevel1_02551E94* level1 = gabi::at<gptr<ChainLevel1_02551E94>>(0x100B5EECu)->get();
    Object02551E94* holder = level1->mField0x188->mField0x8->mObject.get();
    u32 object = holder->mField0x0.get();
    if (object == 0) return;
    gabi::call<void>(0x02366DBC, object, value);
}

VERIFY(0x02551E94, loadGlobalChainObjectAndTail02366DBC_02551E94);
