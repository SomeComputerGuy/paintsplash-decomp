#include "paintsplash.h"

struct Mat025B9F58 {
    be<f32> m0;
    be<f32> m4;
    be<f32> m8;
    be<f32> mC;
    be<f32> m10;
};

PAINTSPLASH_OFFSET(Mat025B9F58, m0, 0x0);
PAINTSPLASH_OFFSET(Mat025B9F58, m4, 0x4);
PAINTSPLASH_OFFSET(Mat025B9F58, m8, 0x8);
PAINTSPLASH_OFFSET(Mat025B9F58, mC, 0xC);
PAINTSPLASH_OFFSET(Mat025B9F58, m10, 0x10);

struct Src025B9F58 {
    u8 _pad0x4[0x4];
    be<f32> m4;
    be<f32> m8;
    be<f32> mC;
    u8 _pad0x10[0x4];
    gptr<Mat025B9F58> mMatrix0x14;
};

PAINTSPLASH_OFFSET(Src025B9F58, m4, 0x4);
PAINTSPLASH_OFFSET(Src025B9F58, m8, 0x8);
PAINTSPLASH_OFFSET(Src025B9F58, mC, 0xC);
PAINTSPLASH_OFFSET(Src025B9F58, mMatrix0x14, 0x14);

struct Self025B9F58 {
    u8 _pad0x10[0x10];
    be<f32> mField0x10;
};

PAINTSPLASH_OFFSET(Self025B9F58, mField0x10, 0x10);

struct VTable025B9F58 {
    u8 _pad0x64[0x64];
    be<u32> mFn0x64;
    u8 _pad0x68[0x4];
    be<u32> mFn0x6C;
};

PAINTSPLASH_OFFSET(VTable025B9F58, mFn0x64, 0x64);
PAINTSPLASH_OFFSET(VTable025B9F58, mFn0x6C, 0x6C);

struct Obj025B9F58 {
    u8 _pad0xC[0xC];
    gptr<VTable025B9F58> mVTable0xC;
};

PAINTSPLASH_OFFSET(Obj025B9F58, mVTable0xC, 0xC);

struct Opaque025B9F58 {
    u8 _opaque;
};

static void func_025B9F58(Self025B9F58* self, Opaque025B9F58* arg4, Src025B9F58* src)
{
    PAINTSPLASH_FUNC(0x025B9F58, void, self, arg4, src);
    Mat025B9F58* matrix = src->mMatrix0x14;
    gabi::FrameLocal<Mat025B9F58> stack((matrix, offsetof(Mat025B9F58, m8)));
    f32 acc = (stack->m0 = matrix->m0, stack->m4 = matrix->m4, stack->m8 = matrix->m8, stack->mC = matrix->mC, gabi::fmuls_ppc((f32)matrix->m10, (f32)src->m8));
    acc = gabi::fmuls_ppc(acc, (f32)src->m4);
    Obj025B9F58* obj = (acc = gabi::fmuls_ppc(acc, (f32)self->mField0x10), stack->m10 = acc, gabi::call<Obj025B9F58*>(0x02414A40u, arg4));
    Obj025B9F58* ind1 = gabi::call_ptr<Obj025B9F58*>(obj->mVTable0xC->mFn0x64, obj);
    acc = (gabi::call<void>(0x026EDCC0u, ind1, stack.get()), gabi::fmuls_ppc((f32)matrix->m10, (f32)src->mC));
    acc = gabi::fmuls_ppc(acc, (f32)src->m4);
    Obj025B9F58* ind2 = (acc = gabi::fmuls_ppc(acc, (f32)self->mField0x10), stack->m10 = acc, obj = gabi::call<Obj025B9F58*>(0x02414A40u, arg4), gabi::call_ptr<Obj025B9F58*>(obj->mVTable0xC->mFn0x6C, obj));
    gabi::call<void>(0x026EDCC0u, ind2, stack.get());
}

VERIFY(0x025B9F58, func_025B9F58);
