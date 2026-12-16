#include "paintsplash.h"

struct ChainObject_02505890 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    u8 _pad0x8[0x158];
    be<u32> mField0x160;
    u8 _pad0x164[0x1C];
    be<u32> mField0x180;
    u8 _pad0x184[0x4];
    be<u32> mField0x188;
    u8 _pad0x18C[0x10];
    be<u32> mField0x19C;
    u8 _pad0x1A0[0x1C];
    be<u32> mField0x1BC;
};

PAINTSPLASH_OFFSET(ChainObject_02505890, mField0x4, 0x4);
PAINTSPLASH_OFFSET(ChainObject_02505890, mField0x160, 0x160);
PAINTSPLASH_OFFSET(ChainObject_02505890, mField0x180, 0x180);
PAINTSPLASH_OFFSET(ChainObject_02505890, mField0x188, 0x188);
PAINTSPLASH_OFFSET(ChainObject_02505890, mField0x19C, 0x19C);
PAINTSPLASH_OFFSET(ChainObject_02505890, mField0x1BC, 0x1BC);

static void setChainedFloat0x4_02505890(f32 value)
{
    PAINTSPLASH_FUNC(0x02505890, void, value);
    u32 level1Address = gabi::load<u32>((0x100B5EECu >> 1) << 1);
    u32 level2Address = gabi::at<ChainObject_02505890>(level1Address)->mField0x188.get();
    u32 level3Address = gabi::at<ChainObject_02505890>(level2Address)->mField0x4.get();
    u32 level4Address = gabi::at<ChainObject_02505890>(level3Address)->mField0x1BC.get();
    u32 level5Address = gabi::at<ChainObject_02505890>(level4Address)->mField0x0.get();
    ChainObject_02505890* level5 = gabi::at<ChainObject_02505890>(level5Address);
    u32 rawIndex = level5->mField0x19C;
    u32 element = gabi::load<u32>((((rawIndex << 2) | (rawIndex >> 30)) & 0xFFFFFFFCu) + level5->mField0x180);
    u32 target = gabi::at<ChainObject_02505890>(element)->mField0x160.get();
    gabi::store<f32>(target + 0x4u, value);
}

VERIFY(0x02505890, setChainedFloat0x4_02505890);
