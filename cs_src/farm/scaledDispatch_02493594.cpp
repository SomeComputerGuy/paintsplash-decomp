#include "paintsplash.h"

struct Tmp02493594 {
    be<u32> mHi0x0;
    be<u32> mLo0x4;
};

PAINTSPLASH_SIZE(Tmp02493594, 0x8);

static u32 scaleBits02493594(u32 tmpAddr, f64 magic, f32 divisor, u32 bits)
{
    gabi::store<u32>(tmpAddr, 0x43300000u);
    gabi::store<u32>(tmpAddr + 4, bits ^ 0x80000000u);
    f64 value = gabi::load<f64>(tmpAddr);
    f32 shifted = (f32)(value - magic);
    f32 quotient = gabi::fdivs_ppc(shifted, divisor);
    gabi::store<u32>(tmpAddr, (u32)gabi::ftoi((f64)quotient));
    return gabi::load<u32>(tmpAddr);
}

static u32 scaledDispatch02493594(u32 self, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8)
{
    PAINTSPLASH_FUNC(0x02493594, u32, self, arg4, arg5, arg6, arg7, arg8);
    u32 first = gabi::call<u32>(0x02414A40u, self);
    u32 context = gabi::call<u32>(0x021348B0u, first);
    f32 divisor = gabi::load<f32>(context + 0x164u);
    f64 magic = gabi::load<f64>(
        0x100540E8u);
    u32 dest = gabi::load<u32>(gabi::load<u32>(0x100B5F40u) + 0x88u);
    u32 target = gabi::load<u32>(dest + 0x30u);
    gabi::FrameLocal<Tmp02493594> tmp(sizeof(Tmp02493594));
    u32 tmpAddr = gabi::ea(tmp.get());
    u32 result = gabi::call<u32>(0x02121590u, target, scaleBits02493594(tmpAddr, magic, divisor, arg4), scaleBits02493594(tmpAddr, magic, divisor, arg5), scaleBits02493594(tmpAddr, magic, divisor, arg6), scaleBits02493594(tmpAddr, magic, divisor, arg7), scaleBits02493594(tmpAddr, magic, divisor, arg8));
    u32 other = gabi::call<u32>(0x0211CF98u,
        gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(other + 0x14u, 1);
    return result;
}

VERIFY(0x02493594, scaledDispatch02493594);
