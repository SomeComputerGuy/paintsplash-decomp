#include "paintsplash.h"

struct VecF02543564 {
    be<f32> mX0x0;
    be<f32> mY0x4;
    be<f32> mZ0x8;
};

struct Src02543564 {
    be<f32> mX0x0;
    be<f32> mY0x4;
    be<f32> mZ0x8;
    be<u32> mFlag0xC;
};

struct Args02543564 {
    be<u32> mF0;
    be<u32> mF4;
    be<u8> mF8;
    be<u8> mF9;
    u8 _pad0xA[0x2];
    be<u32> mFC;
    be<u8> mF16;
};

PAINTSPLASH_OFFSET(VecF02543564, mX0x0, 0x0);
PAINTSPLASH_OFFSET(VecF02543564, mY0x4, 0x4);
PAINTSPLASH_OFFSET(VecF02543564, mZ0x8, 0x8);
PAINTSPLASH_OFFSET(Src02543564, mX0x0, 0x0);
PAINTSPLASH_OFFSET(Src02543564, mY0x4, 0x4);
PAINTSPLASH_OFFSET(Src02543564, mZ0x8, 0x8);
PAINTSPLASH_OFFSET(Src02543564, mFlag0xC, 0xC);
PAINTSPLASH_OFFSET(Args02543564, mF0, 0x0);
PAINTSPLASH_OFFSET(Args02543564, mF4, 0x4);
PAINTSPLASH_OFFSET(Args02543564, mF8, 0x8);
PAINTSPLASH_OFFSET(Args02543564, mF9, 0x9);
PAINTSPLASH_OFFSET(Args02543564, mFC, 0xC);
PAINTSPLASH_OFFSET(Args02543564, mF16, 0x10);

static s32 compare02543564(u32 arg)
{
    PAINTSPLASH_FUNC(0x02543564, s32, arg);
    u32 ctx = gabi::call<u32>(0x0226DBCC, arg);
    Src02543564* srcA = gabi::at<Src02543564>(gabi::call<u32>(0x02262FC8, ctx));
    gabi::Local<VecF02543564> vecA;
    vecA->mX0x0 = srcA->mX0x0, vecA->mY0x4 = srcA->mY0x4, vecA->mZ0x8 = srcA->mZ0x8;
    Src02543564* srcB = gabi::at<Src02543564>(gabi::call<u32>(0x022613F0, ctx));
    gabi::Local<VecF02543564> vecB;
    vecB->mX0x0 = srcB->mX0x0, vecB->mY0x4 = srcB->mY0x4, vecB->mZ0x8 = srcB->mZ0x8;
    if (!(vecA->mY0x4 > vecB->mY0x4)) {
        return 0;
    }
    gabi::Local<VecF02543564> argsVec;
    argsVec->mX0x0 = vecB->mX0x0, argsVec->mY0x4 = vecB->mY0x4, argsVec->mZ0x8 = vecB->mZ0x8;
    gabi::Local<Args02543564> args;
    args->mF0 = 2u, args->mF4 = 0u, args->mF8 = 1u, args->mF9 = 1u,
    args->mFC = 0u, args->mF16 = 1u;
    s32 check = gabi::call<s32>(0x0228C2E8, vecA.get(), vecB.get(), argsVec.get(), args.get());
    Src02543564* srcC = gabi::at<Src02543564>(gabi::call<u32>(0x02280EB0, (u32)check));
    u32 flag = ((srcC->mFlag0xC << 1) | (srcC->mFlag0xC >> 31)) & 1u;
    if (check == 0 || flag == 0) {
        return 0;
    }
    gabi::call<void>(0x0225CD1C, ctx, argsVec.get());
    return 1;
}

VERIFY(0x02543564, compare02543564);
