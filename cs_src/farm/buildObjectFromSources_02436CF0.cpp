#include "paintsplash.h"
struct SubObj02436CF0 { u8 _opaque; };
struct Dest02436CF0 { u8 _pad0x0[0x10]; be<f32> mField0x10; be<u32> mField0x14; be<u32> mField0x18; be<u32> mField0x1C; be<u32> mField0x20; be<u32> mField0x24; be<u32> mField0x28; be<u32> mField0x2C; u8 _pad0x30[0x204]; be<u32> mField0x234; be<u32> mField0x238; u8 _pad0x23C[0xC]; be<u32> mField0x248; u8 _pad0x24C[0x2C]; be<u32> mField0x278; };
struct SrcA02436CF0 { u8 _pad0x0[0x16]; be<u16> mField0x16; u8 _pad0x18[0xC]; be<u32> mField0x24; u8 _pad0x28[0x42]; be<u8> mField0x6A; };
struct SrcB02436CF0 { u8 _pad0x0[0x4]; be<u32> mField0x4; be<u32> mField0x8; be<u32> mField0xC; };
struct SrcC02436CF0 { u8 _pad0x0[0x4]; be<u32> mField0x4; be<u32> mField0x8; u8 _pad0xC[0xC]; be<u32> mField0x18; be<u8> mField0x1C; u8 _pad0x1D[0x3]; be<u32> mField0x20; };
PAINTSPLASH_OFFSET(Dest02436CF0, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Dest02436CF0, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Dest02436CF0, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Dest02436CF0, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Dest02436CF0, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Dest02436CF0, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Dest02436CF0, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Dest02436CF0, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Dest02436CF0, mField0x234, 0x234);
PAINTSPLASH_OFFSET(Dest02436CF0, mField0x238, 0x238);
PAINTSPLASH_OFFSET(Dest02436CF0, mField0x248, 0x248);
PAINTSPLASH_OFFSET(Dest02436CF0, mField0x278, 0x278);
PAINTSPLASH_OFFSET(SrcA02436CF0, mField0x16, 0x16);
PAINTSPLASH_OFFSET(SrcA02436CF0, mField0x24, 0x24);
PAINTSPLASH_OFFSET(SrcA02436CF0, mField0x6A, 0x6A);
PAINTSPLASH_OFFSET(SrcB02436CF0, mField0x4, 0x4);
PAINTSPLASH_OFFSET(SrcB02436CF0, mField0x8, 0x8);
PAINTSPLASH_OFFSET(SrcB02436CF0, mField0xC, 0xC);
PAINTSPLASH_OFFSET(SrcC02436CF0, mField0x4, 0x4);
PAINTSPLASH_OFFSET(SrcC02436CF0, mField0x8, 0x8);
PAINTSPLASH_OFFSET(SrcC02436CF0, mField0x18, 0x18);
PAINTSPLASH_OFFSET(SrcC02436CF0, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(SrcC02436CF0, mField0x20, 0x20);
static void buildObjectFromSources_02436CF0(Dest02436CF0* dest, SrcA02436CF0* srcA, SrcB02436CF0* srcB, SrcC02436CF0* srcC)
{
    PAINTSPLASH_FUNC(0x02436CF0, void, dest, srcA, srcB, srcC);
    dest->mField0x14 = (srcC->mField0x4 + 15u) & 0xFFFFFFF0u; u16 halfAt16 = gabi::load<u16>(gabi::ea(dest) + 0x16u); u32 srcCWord8 = srcC->mField0x8; SubObj02436CF0* sub = gabi::at<SubObj02436CF0>(dest->mField0x278); dest->mField0x18 = (srcCWord8 + 15u) & 0xFFFFFFF0u; u32 maskedWord = (srcCWord8 + 15u) & 0x0000FFF0u; gabi::call<void>(0x02431CA0, sub, halfAt16, maskedWord); union { u64 u; f64 d; } convA; convA.u = (0x43300000ull << 32) | (u64)(srcC->mField0x18 ^ 0x80000000u); f64 biasA = *gabi::at<be<f64>>(0x10046F10u); dest->mField0x10 = (f32)(convA.d - biasA) / *gabi::at<be<f32>>(0x10046F18u); dest->mField0x1C = (u32)srcC->mField0x1C; dest->mField0x20 = srcC->mField0x20; u32 word8 = srcB->mField0x8; u32 wordC = srcB->mField0xC; u32 prodLo = word8 * 1000u; u32 mulHi = (u32)(((u64)wordC * 1000ull) >> 32); u32 word4 = srcB->mField0x4; u32 prodWord = wordC * 1000u; u32 argR3 = mulHi + prodLo; u32 argR5 = (u32)((s32)word4 >> 31); Pair32 pairResult = gabi::call<Pair32>(0x0274E044, argR3, prodWord, argR5, word4); u32 resultWord = pairResult.r4; dest->mField0x24 = resultWord; dest->mField0x28 = srcA->mField0x6A == 0u ? 0xFFFFFFFFu : resultWord; u32 reloadWord8 = srcB->mField0x8; u32 reloadWordC = srcB->mField0xC; f32 floatResult = gabi::call<f32>(0x0274D90C, reloadWord8, reloadWordC); u32 word4Reload = srcB->mField0x4; union { u64 u; f64 d; } convB; convB.u = (0x43300000ull << 32) | (u64)(word4Reload ^ 0x80000000u); f32 product = floatResult * dest->mField0x10; f64 biasB = *gabi::at<be<f64>>(0x10046F10u); f32 quotient = product / (f32)(convB.d - biasB); dest->mField0x2C = (u32)gabi::ftoi((f64)quotient); dest->mField0x248 = srcA->mField0x24; u32 entriesBase = gabi::ea(dest) + 0x34u; dest->mField0x234 = entriesBase; for (u32 i = 0; i != 31u; i++) { gabi::store<u32>(entriesBase + i * 16u, entriesBase + (i + 1u) * 16u); } gabi::store<u32>(entriesBase + 0x1F0u, 0u); dest->mField0x238 = entriesBase;
}
VERIFY(0x02436CF0, buildObjectFromSources_02436CF0);
