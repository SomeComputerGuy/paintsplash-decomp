#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object024B4BA4);
struct Level3_024B4BA4 { gptr<Object024B4BA4> mField0x0; };
struct Level2_024B4BA4 { u8 _pad0x5C[0x5C]; gptr<Level3_024B4BA4> mField0x5C; };
struct Level1_024B4BA4 { u8 _pad0x1C[0x1C]; gptr<Level2_024B4BA4> mField0x1C; };
struct Level0_024B4BA4 { u8 _pad0x7C[0x7C]; gptr<Level1_024B4BA4> mField0x7C; };
struct Holder024B4BA4 { gptr<Level0_024B4BA4> mField0x0; };

PAINTSPLASH_OFFSET(Level3_024B4BA4, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Level2_024B4BA4, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(Level1_024B4BA4, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Level0_024B4BA4, mField0x7C, 0x7C);
PAINTSPLASH_OFFSET(Holder024B4BA4, mField0x0, 0x0);

static void call02366BACWithChainedGlobalObjectIfSet_024B4BA4(f32 value)
{
    PAINTSPLASH_FUNC(0x024B4BA4, void, value);
    Object024B4BA4* object = gabi::at<Holder024B4BA4>(0x100B5F40u)->mField0x0->mField0x7C->mField0x1C->mField0x5C->mField0x0.get();
    if (object) gabi::call<void>(0x02366BAC, object, value);
}

VERIFY(0x024B4BA4, call02366BACWithChainedGlobalObjectIfSet_024B4BA4);
