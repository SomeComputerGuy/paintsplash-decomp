#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02551E4C);
struct Level4_02551E4C { gptr<Object02551E4C> mField0x0; };
struct Level3_02551E4C { u8 _pad0x5C[0x5C]; gptr<Level4_02551E4C> mField0x5C; };
struct Level2_02551E4C { u8 _pad0x8[0x8]; gptr<Level3_02551E4C> mField0x8; };
struct Level1_02551E4C { u8 _pad0x188[0x188]; gptr<Level2_02551E4C> mField0x188; };
struct Holder02551E4C { gptr<Level1_02551E4C> mField0x0; };

PAINTSPLASH_OFFSET(Level4_02551E4C, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Level3_02551E4C, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(Level2_02551E4C, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Level1_02551E4C, mField0x188, 0x188);
PAINTSPLASH_OFFSET(Holder02551E4C, mField0x0, 0x0);

static void forwardFloatTo02366D18_02551E4C(f32 value)
{
    PAINTSPLASH_FUNC(0x02551E4C, void, value);
    Object02551E4C* object = gabi::at<Holder02551E4C>(0x100B5EECu)->mField0x0->mField0x188->mField0x8->mField0x5C->mField0x0.get();
    if (object) gabi::call<void>(0x02366D18, object, value);
}

VERIFY(0x02551E4C, forwardFloatTo02366D18_02551E4C);
