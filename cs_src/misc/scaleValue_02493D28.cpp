#include "paintsplash.h"

struct ScaledObject02493D28 {
    u8 _pad0x164[0x164];
    be<f32> mField0x164;
};

struct RegisteredGlobal02493D28 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(ScaledObject02493D28, mField0x164, 0x164);
PAINTSPLASH_OFFSET(RegisteredGlobal02493D28, mField0x14, 0x14);

static u32 scaleValue02493D28(u32 arg1, u32 valueBits)
{
    PAINTSPLASH_FUNC(0x02493D28, u32, arg1, valueBits);
    u32 locked = gabi::call<u32>(0x02414A40, arg1);
    u32 object = gabi::call<u32>(0x021348B0, locked);
    u32 chain;
    f32 divisor;
    f32 scaled;
    divisor = gabi::at<ScaledObject02493D28>(object)->mField0x164.get(), chain = gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(0x100B5F40u) + 0x88u) + 0x38u), scaled = gabi::fdivs_ppc((f32)(s32)valueBits, divisor);
    s32 intValue = gabi::ftoi((f64)scaled);
    u32 result = gabi::call<u32>(0x02122880, chain, (u32)intValue);
    RegisteredGlobal02493D28* global = gabi::call<RegisteredGlobal02493D28*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    global->mField0x14 = 1;
    return result;
}

VERIFY(0x02493D28, scaleValue02493D28);
