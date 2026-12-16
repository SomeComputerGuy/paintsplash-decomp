#include "paintsplash.h"

static f32 lowWordToF32_021DE280(u32 low, u32 baseAddr)
{
    u64 bits = (0x43300000ULL << 32) | low;
    f64 value;
    __builtin_memcpy(&value, &bits, sizeof(value));
    return (f32)(value - gabi::load<f64>(baseAddr));
}

static void computeBlock_021DE280(u32 index, u32 storeAddr, u32 constAddr)
{
    u32 entry = (((index << 12) | (index >> 20)) & 0x00000FF0u);
    u32 table = 0x1009D7A4u + entry;
    f32 head = gabi::load<f32>(table + 0xC);
    f32 tail = gabi::load<f32>(table + 8);
    f32 intPart = lowWordToF32_021DE280(index & 0x00FFFFFFu, 0x10021E98);
    f32 scaled = gabi::fmuls_ppc(head, intPart);
    f32 result = gabi::fmadds(scaled, gabi::load<f32>(constAddr), tail);
    gabi::store<f32>(storeAddr, result);
}

static void updateColorMatrix_021DE280(u32 _unused, u32 _unused2)
{
    PAINTSPLASH_FUNC(0x021DE280, void, _unused, _unused2);
    f32 globalPart = lowWordToF32_021DE280(gabi::load<u32>(0x1009D368), 0x10021E98);
    f32 divisor = (globalPart, gabi::load<f32>(0x10021E90));
    f32 scale = gabi::fdivs_ppc(globalPart, divisor);
    Pair32 conv1 = gabi::call<Pair32>(0x0274DB88, gabi::fmuls_ppc(gabi::load<f32>(0x10021EA0), scale));
    computeBlock_021DE280(conv1.r4, 0x100D6EA4, 0x10021EA4);
    Pair32 conv2 = gabi::call<Pair32>(0x0274DB88, gabi::fmuls_ppc(gabi::load<f32>(0x10021EA8), scale));
    computeBlock_021DE280(conv2.r4, 0x100D6EA8, 0x10021EA4);
    Pair32 conv3 = gabi::call<Pair32>(0x0274DB88, gabi::fmuls_ppc(gabi::load<f32>(0x10021EAC), scale));
    computeBlock_021DE280(conv3.r4, 0x100D6EAC, 0x10021EA4);
}

VERIFY(0x021DE280, updateColorMatrix_021DE280);
