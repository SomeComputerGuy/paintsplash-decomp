#include "paintsplash.h"

struct ConstPool025C9428 {
    be<f64> mDouble0x0;
    be<f32> mField0x8;
    be<f32> mField0xC;
    be<f32> mField0x10;
    be<f32> mField0x14;
    be<f32> mField0x18;
    u8 _pad0x1C[4];
    be<f64> mDouble0x20;
    be<f32> mField0x28;
};

struct Globals025C9428 {
    u8 _pad0x0[2];
    be<u8> mField0x2;
    u8 _pad0x3[1];
    be<u8> mField0x4;
    be<u8> mField0x5;
    u8 _pad0x6[1];
    be<u8> mField0x7;
};

struct TableEntry025C9428 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
    be<f32> mField0xC;
};

struct MagicWord025C9428 {
    be<u32> mValue0x0;
};

PAINTSPLASH_OFFSET(ConstPool025C9428, mDouble0x0, 0x0);
PAINTSPLASH_OFFSET(ConstPool025C9428, mField0x8, 0x8);
PAINTSPLASH_OFFSET(ConstPool025C9428, mField0xC, 0xC);
PAINTSPLASH_OFFSET(ConstPool025C9428, mField0x10, 0x10);
PAINTSPLASH_OFFSET(ConstPool025C9428, mField0x14, 0x14);
PAINTSPLASH_OFFSET(ConstPool025C9428, mField0x18, 0x18);
PAINTSPLASH_OFFSET(ConstPool025C9428, mDouble0x20, 0x20);
PAINTSPLASH_OFFSET(ConstPool025C9428, mField0x28, 0x28);
PAINTSPLASH_SIZE(ConstPool025C9428, 0x2C);
PAINTSPLASH_OFFSET(Globals025C9428, mField0x2, 0x2);
PAINTSPLASH_OFFSET(Globals025C9428, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Globals025C9428, mField0x5, 0x5);
PAINTSPLASH_OFFSET(Globals025C9428, mField0x7, 0x7);
PAINTSPLASH_SIZE(Globals025C9428, 0x8);
PAINTSPLASH_OFFSET(TableEntry025C9428, mField0x0, 0x0);
PAINTSPLASH_OFFSET(TableEntry025C9428, mField0x4, 0x4);
PAINTSPLASH_OFFSET(TableEntry025C9428, mField0x8, 0x8);
PAINTSPLASH_OFFSET(TableEntry025C9428, mField0xC, 0xC);
PAINTSPLASH_SIZE(TableEntry025C9428, 0x10);
PAINTSPLASH_OFFSET(MagicWord025C9428, mValue0x0, 0x0);
PAINTSPLASH_SIZE(MagicWord025C9428, 0x4);

static f64 magicDouble025C9428(u32 low)
{
    u64 bits = (0x43300000ull << 32) | (u64)low;
    f64 value;
    __builtin_memcpy(&value, &bits, sizeof(value));
    return value;
}

static f32 magicSingle025C9428(u32 low, f64 bias)
{
    return gabi::f32_from_fpr(gabi::fsub_ppc(magicDouble025C9428(low), bias));
}

static u32 quantizedFromPair025C9428(u32 pairR4, f32 const60, f32 multiplier)
{
    auto* constants = gabi::at<ConstPool025C9428>(0x10088050u);
    f32 r4Single = magicSingle025C9428(pairR4 & 0x00FFFFFFu, constants->mDouble0x20.get()); u32 index = ((pairR4 << 12) | (pairR4 >> 20)) & 0x00000FF0u;
    auto* entry = gabi::at<TableEntry025C9428>(0x1009D7A4u + index);
    f32 scaled = gabi::fmuls_ppc(entry->mField0xC.get(), r4Single);
    f32 combined = gabi::fmadds(scaled, const60, entry->mField0x8.get());
    f32 finalValue = gabi::fmuls_ppc(multiplier, combined);
    return (u32)gabi::ftoi((f64)finalValue) & 0x0000FFFFu;
}

static u32 quantizeWithPreset_025C9428(u32 selector)
{
    PAINTSPLASH_FUNC(0x025C9428, u32, selector);
    auto* constants = gabi::at<ConstPool025C9428>(0x10088050u); auto* globals = gabi::at<Globals025C9428>(0x10166400u); auto* magicSource = gabi::at<MagicWord025C9428>(0x1009D368u); f32 const58 = constants->mField0x8.get(), const5C = constants->mField0xC.get(), const60 = constants->mField0x10.get(), const64 = constants->mField0x14.get(); u32 preset = 0u;
    if (globals->mField0x2.get() == 0u) {
        s32 byte4 = (s32)(s8)globals->mField0x4.get();
        f32 byteSingle = magicSingle025C9428(((u32)byte4) ^ (1u << 31), constants->mDouble0x0.get()), wordSingle = magicSingle025C9428(magicSource->mValue0x0.get(), constants->mDouble0x20.get());
        f32 diff = gabi::fsubs_ppc(constants->mField0x18.get(), byteSingle);
        f32 scaled = gabi::fmuls_ppc(diff, const58), wordQuotient = gabi::fdivs_ppc(wordSingle, const5C);
        f32 scaledQuotient = gabi::fdivs_ppc(scaled, const64);
        f32 callArg = gabi::fmuls_ppc(scaledQuotient, wordQuotient);
        Pair32 pair = gabi::call<Pair32>(0x0274DB88u, callArg);
        preset = quantizedFromPair025C9428(pair.r4, const60, constants->mField0x28.get());
    } else if (selector == 1u) {
        s32 byte4 = (s32)(s8)globals->mField0x4.get();
        if (byte4 < 0) {
            f32 byteSingle = magicSingle025C9428(((u32)(-byte4)) ^ (1u << 31), constants->mDouble0x0.get()), wordSingle = magicSingle025C9428(magicSource->mValue0x0.get(), constants->mDouble0x20.get());
            f32 wordQuotient = gabi::fdivs_ppc(wordSingle, const5C), scaled = gabi::fmuls_ppc(byteSingle, const58);
            f32 scaledQuotient = gabi::fdivs_ppc(scaled, constants->mField0x18.get());
            f32 callArg = gabi::fmuls_ppc(scaledQuotient, wordQuotient);
            Pair32 pair = gabi::call<Pair32>(0x0274DB88u, callArg);
            preset = quantizedFromPair025C9428(pair.r4, const60, constants->mField0x28.get());
        } else {
            preset = 0x00008000u;
        }
    }
    if (globals->mField0x7.get() != 0u) {
        return preset;
    }
    u32 byte5Low = ((u32)((s32)(s8)globals->mField0x5.get() + 100)) ^ (1u << 31);
    f32 byteSingle = magicSingle025C9428(byte5Low, constants->mDouble0x0.get()), wordSingle = magicSingle025C9428(magicSource->mValue0x0.get(), constants->mDouble0x20.get());
    f32 scaled = gabi::fmuls_ppc(byteSingle, const58), wordQuotient = gabi::fdivs_ppc(wordSingle, const5C);
    f32 scaledQuotient = gabi::fdivs_ppc(scaled, const64);
    f32 callArg = gabi::fmuls_ppc(scaledQuotient, wordQuotient);
    Pair32 pair = gabi::call<Pair32>(0x0274DB88u, callArg); f32 presetSingle = magicSingle025C9428(preset, constants->mDouble0x20.get());
    return quantizedFromPair025C9428(pair.r4, const60, presetSingle);
}

VERIFY(0x025C9428, quantizeWithPreset_025C9428);
