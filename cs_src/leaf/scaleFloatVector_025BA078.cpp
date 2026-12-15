#include "paintsplash.h"

struct FirstObject025BA078 {
    u8 _pad0x10[0x10];
    be<f32> mFloat0x10;
};

struct SecondObject025BA078 {
    u8 _opaque;
};

struct ThirdObject025BA078 {
    u8 _pad0x4[4];
    be<f32> mFloat0x4;
    be<f32> mFloat0x8;
    be<f32> mFloat0xC;
    u8 _pad0x10[4];
    be<u32> mPtr0x14;
};

struct Vec025BA078 {
    be<f32> mFloat0x0;
    be<f32> mFloat0x4;
    be<f32> mFloat0x8;
    be<f32> mFloat0xC;
    be<f32> mFloat0x10;
};

struct RetObject025BA078 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

struct FnObject025BA078 {
    u8 _pad0x64[0x64];
    be<u32> mFn0x64;
    u8 _pad0x68[4];
    be<u32> mFn0x6C;
};

struct FrameVec025BA078 {
    be<f32> mFloat0x0;
    be<f32> mFloat0x4;
    be<f32> mFloat0x8;
    be<f32> mFloat0xC;
    be<f32> mFloat0x10;
};

PAINTSPLASH_OFFSET(FirstObject025BA078, mFloat0x10, 0x10);
PAINTSPLASH_OFFSET(ThirdObject025BA078, mFloat0x4, 4);
PAINTSPLASH_OFFSET(ThirdObject025BA078, mFloat0x8, 8);
PAINTSPLASH_OFFSET(ThirdObject025BA078, mFloat0xC, 0xC);
PAINTSPLASH_OFFSET(ThirdObject025BA078, mPtr0x14, 0x14);
PAINTSPLASH_OFFSET(RetObject025BA078, mField0xC, 0xC);
PAINTSPLASH_OFFSET(FnObject025BA078, mFn0x64, 0x64);
PAINTSPLASH_OFFSET(FnObject025BA078, mFn0x6C, 0x6C);

static constexpr u32 kGlobalA025BA078 = 0x10087A98u;
static constexpr u32 kGlobalB025BA078 = 0x10087A54u;
static constexpr u32 kGlobalC025BA078 = 0x10087A8Cu;

static void scaleFloatVector_025BA078(FirstObject025BA078* first, SecondObject025BA078* second, ThirdObject025BA078* third)
{
    PAINTSPLASH_FUNC(0x025BA078, void, first, second, third);
    gabi::NativeFrame<0x30u> frame;
    u32 vecAddr = third->mPtr0x14;
    Vec025BA078* vec = gabi::at<Vec025BA078>(vecAddr);
    FrameVec025BA078* frameVec = ((void)vec, gabi::at<FrameVec025BA078>(frame + 8u));
    f32 globalA = ((void)frameVec, gabi::load<f32>(kGlobalA025BA078)), globalB = gabi::load<f32>(kGlobalB025BA078), globalC = gabi::load<f32>(kGlobalC025BA078);
    f32 vecC = ((void)globalA, vec->mFloat0xC), third8 = third->mFloat0x8;
    f32 vec10 = ((void)(frameVec->mFloat0x8 = globalB, frameVec->mFloat0x4 = globalC, frameVec->mFloat0xC = globalA, frameVec->mFloat0x0 = globalA, frameVec->mFloat0x10 = globalB, frameVec->mFloat0x0 = vec->mFloat0x4, frameVec->mFloat0x4 = vec->mFloat0x8, frameVec->mFloat0xC = vec->mFloat0x0, frameVec->mFloat0x10 = vecC), vec->mFloat0x10), third4 = third->mFloat0x4, product = gabi::fmuls_ppc(vec10, third8), scaled = (frameVec->mFloat0x8 = gabi::fmuls_ppc(gabi::fmuls_ppc(product, third4), first->mFloat0x10));
    u32 retAddr = ((void)scaled, gabi::call<u32>(0x02414A40u, second));
    u32 fnObjectAddr = gabi::at<RetObject025BA078>(retAddr)->mField0xC;
    u32 fnAddr = gabi::at<FnObject025BA078>(fnObjectAddr)->mFn0x64;
    u32 indirectRet = gabi::call_ptr<u32>(fnAddr, gabi::at<RetObject025BA078>(retAddr));
    gabi::call<void>(0x026ED6C0u, indirectRet, frameVec);
    f32 vec10Again = vec->mFloat0x10, thirdCAgain = third->mFloat0xC, third4Again = third->mFloat0x4, productAgain = gabi::fmuls_ppc(vec10Again, thirdCAgain), scaledAgain = (frameVec->mFloat0x8 = gabi::fmuls_ppc(gabi::fmuls_ppc(productAgain, third4Again), first->mFloat0x10));
    u32 retAddrAgain = ((void)scaledAgain, gabi::call<u32>(0x02414A40u, second));
    u32 fnObjectAddrAgain = gabi::at<RetObject025BA078>(retAddrAgain)->mField0xC;
    u32 fnAddrAgain = gabi::at<FnObject025BA078>(fnObjectAddrAgain)->mFn0x6C;
    u32 indirectRetAgain = gabi::call_ptr<u32>(fnAddrAgain, gabi::at<RetObject025BA078>(retAddrAgain));
    gabi::call<void>(0x026ED6C0u, indirectRetAgain, frameVec);
}

VERIFY(0x025BA078, scaleFloatVector_025BA078);
