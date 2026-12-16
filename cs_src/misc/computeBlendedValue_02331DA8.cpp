#include "paintsplash.h"

static f32 magicFloat02331(u32 value)
{
    u64 bits = (0x43300000ull << 32) | (u64)value;
    f64 magic;
    __builtin_memcpy(&magic, &bits, 8);
    return gabi::fsubs_fpr(magic, gabi::load<f64>(0x10038038));
}

static u32 floatBits02331(f32 value)
{
    u32 bits;
    __builtin_memcpy(&bits, &value, 4);
    return bits;
}

static f32 oneFromBits02331(u32 bits)
{
    u32 oneBits = 0x3F800000u - (bits - bits);
    f32 value;
    __builtin_memcpy(&value, &oneBits, 4);
    return value;
}

static f32 computeBlendedValue_02331DA8(u32 unusedReg3, u32 color, f32 inF1, f32 inF2, f32 inF3, f32 inF4)
{
    PAINTSPLASH_FUNC(0x02331DA8, f32, unusedReg3, color, inF1, inF2, inF3, inF4);
    f32 value28 = inF3;
    f32 value29 = inF1;
    f32 value30 = inF2;
    f32 value31 = inF4;
    f32 stepA = gabi::fmuls_ppc(value28, value28);
    u32 bA = floatBits02331(stepA);
    f32 c8398 = gabi::load<f32>(0x10038398 + (bA - bA));
    f32 stepB = gabi::fmuls_ppc(c8398, value31);
    u32 bB = floatBits02331(stepB);
    f32 c8108 = gabi::load<f32>(0x10038108 + (bB - bB));
    f32 stepE = gabi::fdivs_ppc(stepB, c8108);
    u32 bE = floatBits02331(stepE);
    f32 oneE = oneFromBits02331(bE);
    f32 stepC = gabi::fdivs_ppc(stepA, gabi::fmuls_ppc(value31, oneE));
    u32 bC = floatBits02331(stepC);
    f32 c8390 = gabi::load<f32>(0x10038390 + (bC - bC));
    f32 stepD = gabi::fmuls_ppc(stepC, c8390);
    u32 bD = floatBits02331(stepD);
    f32 c8394 = gabi::load<f32>(0x10038394 + (bD - bD));
    f32 stepF = gabi::fmuls_ppc(stepD, c8394);
    f32 ratio = gabi::fdivs_ppc(stepF, stepE);
    u32 bR = floatBits02331(ratio);
    u32 callArg = unusedReg3 + (bR - bR);
    u32 global = gabi::call<u32>(0x0220B860, callArg);
    f32 c8C = gabi::load<f32>(global + 0x8C);
    u32 bG = floatBits02331(c8C);
    u32 cD368 = gabi::load<u32>(0x1009D368 + (bG - bG));
    f32 magicBase = magicFloat02331(cD368);
    u32 bM = floatBits02331(magicBase);
    f32 cD364 = gabi::load<f32>(0x1009D364 + (bM - bM));
    u32 bD364 = floatBits02331(cD364);
    f32 oneS = oneFromBits02331(bD364);
    f32 scaledRatio = gabi::fmuls_ppc(ratio, gabi::fmuls_ppc(c8C, oneS));
    u32 bS = floatBits02331(scaledRatio);
    f32 oneS2 = oneFromBits02331(bS);
    f32 biasTerm = gabi::fdivs_ppc(magicBase, gabi::fmuls_ppc(cD364, oneS2));
    f32 passed = gabi::fmuls_ppc(scaledRatio, biasTerm);
    Pair32 callResult = gabi::call<Pair32>(0x0274DB88, passed);
    u32 usedColor = callResult.r4;
    f32 colorFloat = magicFloat02331((usedColor << 8) >> 8);
    u32 bCF = floatBits02331(colorFloat);
    u32 entry = 0x1009D7A4u + (((usedColor << 12) | (usedColor >> 20)) & 0xFF0u) + (bCF - bCF);
    f32 cEntryC = gabi::load<f32>(entry + 0xC);
    u32 bEC = floatBits02331(cEntryC);
    f32 tableC = gabi::fmuls_ppc(cEntryC, colorFloat);
    u32 bT = floatBits02331(tableC);
    f32 c80E8 = gabi::load<f32>(0x100380E8 + (bT - bT));
    u32 bE8 = floatBits02331(c80E8);
    f32 cEntry8 = gabi::load<f32>(entry + 0x8 + (bE8 - bE8));
    f32 tableTerm = gabi::fmadds(tableC, c80E8, cEntry8);
    u32 bTT = floatBits02331(tableTerm);
    f32 oneTT = oneFromBits02331(bTT);
    f32 diff31 = gabi::fsubs_ppc(gabi::fmuls_ppc(value31, oneTT), value28);
    u32 bT31 = floatBits02331(diff31);
    u32 callArg2 = unusedReg3 + (bT31 - bT31);
    u32 global2 = gabi::call<u32>(0x0220B860, callArg2);
    f32 factor = gabi::load<f32>(global2 + 0x88);
    u32 bF = floatBits02331(factor);
    f32 oneF = oneFromBits02331(bF);
    f32 diff30 = gabi::fsubs_ppc(gabi::fmuls_ppc(value30, oneF), value29);
    f32 weight = gabi::fmuls_ppc(diff30, tableTerm);
    f32 weighted = gabi::fmuls_ppc(weight, diff31);
    f32 weighted2 = gabi::fmuls_ppc(weighted, diff31);
    f32 quotient = gabi::fdivs_ppc(weighted2, gabi::fmuls_ppc(value31, value31));
    return gabi::fnmsubs(quotient, factor, value30);
}

VERIFY(0x02331DA8, computeBlendedValue_02331DA8);
