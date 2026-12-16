#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02551D74);
struct Level4_02551D74 { gptr<Object02551D74> mField0x0; };
struct Level3_02551D74 { u8 _pad0x5C[0x5C]; gptr<Level4_02551D74> mField0x5C; };
struct Level2_02551D74 { u8 _pad0x8[0x8]; gptr<Level3_02551D74> mField0x8; };
struct Level1_02551D74 { u8 _pad0x188[0x188]; gptr<Level2_02551D74> mField0x188; };
struct Holder02551D74 { gptr<Level1_02551D74> mField0x0; };

PAINTSPLASH_OFFSET(Level4_02551D74, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Level3_02551D74, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(Level2_02551D74, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Level1_02551D74, mField0x188, 0x188);
PAINTSPLASH_OFFSET(Holder02551D74, mField0x0, 0x0);

static void forwardFloatTo02366BAC_02551D74(f32 value)
{
    PAINTSPLASH_FUNC(0x02551D74, void, value);
    Object02551D74* object = gabi::at<Holder02551D74>(0x100B5EECu)->mField0x0->mField0x188->mField0x8->mField0x5C->mField0x0.get();
    if (object) gabi::call<void>(0x02366BAC, object, value);
}

VERIFY(0x02551D74, forwardFloatTo02366BAC_02551D74);
