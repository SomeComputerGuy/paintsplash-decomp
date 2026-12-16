#include "paintsplash.h"

struct Mat026ECB5C {
    be<f32> m00;
    be<f32> m01;
    be<f32> m10;
    be<f32> m11;
    be<f32> m20;
    be<f32> m21;
    be<f32> m30;
    be<f32> m31;
    be<f32> m40;
    be<f32> m41;
    be<f32> m50;
    be<f32> m51;
    u8 _pad0x48[0x48 - 0x30];
    be<f32> mScale0x48;
};

struct Vec026ECB5C {
    be<f32> mPair0x0[2];
    be<f32> mSingle0x8;
};

struct Src026ECB5C {
    be<f32> mValue0x0;
    be<f32> mValue0x4;
    be<f32> mValue0x8;
    be<f32> mValue0xC;
};

struct Arg3Block026ECB5C {
    u8 _pad0x28[0x28];
    be<f32> mValue0x28;
};

struct LocalFrame026ECB5C {
    be<f32> mPair0x8[2];
    be<f32> mExtra0x10;
};

PAINTSPLASH_OFFSET(Mat026ECB5C, mScale0x48, 0x48);
PAINTSPLASH_OFFSET(Arg3Block026ECB5C, mValue0x28, 0x28);

static void transformWithMat_026ECB5C(Arg3Block026ECB5C* arg3, Mat026ECB5C* mat, Vec026ECB5C* vec, Src026ECB5C* src, u32 arg7, u32 arg8)
{
    PAINTSPLASH_FUNC(0x026ECB5C, void, arg3, mat, vec, src, arg7, arg8);
    f32 v13a = vec->mPair0x0[0]; f32 v13b = vec->mPair0x0[1]; f32 a8 = mat->m10; f32 b8 = mat->m11; f32 a7 = mat->m00; f32 b7 = mat->m01; f32 a11 = mat->m40; f32 b11 = mat->m41;
    f32 n9a = gabi::fmuls_ppc(a7, v13a); f32 n9b = gabi::fmuls_ppc(b7, v13b); f32 f0a = vec->mSingle0x8; f32 f0b = 1.0f; f32 n7a = gabi::fmuls_ppc(a11, v13a); f32 n7b = gabi::fmuls_ppc(b11, v13b); f32 a12 = mat->m50; f32 b12 = mat->m51;
    f32 n10a = gabi::fmadds(a8, f0a, n9a); f32 n10b = gabi::fmadds(b8, f0b, n9b); f32 a9 = mat->m20; f32 b9 = mat->m21;
    f32 h11a = gabi::fadds_ppc(n10a, n10b); f32 a10 = mat->m30; f32 b10 = mat->m31; f32 n8a = gabi::fmadds(a12, f0a, n7a); f32 n8b = gabi::fmadds(b12, f0b, n7b); f32 n12a = gabi::fmuls_ppc(a9, v13a); f32 n12b = gabi::fmuls_ppc(b9, v13b);
    f32 n13a = gabi::fmadds(a10, f0a, n12a); f32 n13b = gabi::fmadds(b10, f0b, n12b);
    gabi::Local<LocalFrame026ECB5C> frame;
    frame->mPair0x8[0] = h11a; frame->mPair0x8[1] = gabi::fadds_ppc(n13a, n13b);
    f32 t0 = frame->mPair0x8[0]; f32 t1 = frame->mPair0x8[1]; f32 t10 = gabi::fmuls_ppc(t1, t1); f32 t11 = gabi::fmadds(t0, t0, t10);
    f32 h9a = gabi::fadds_ppc(n8a, n8b); f32 f1res = gabi::fmadds(h9a, h9a, t11); frame->mExtra0x10 = h9a;
    f32 f2res = gabi::call<f32>(0x0274C924, f1res); f32 f5v = src->mValue0x4; f32 f1v = mat->mScale0x48; f32 f7v = src->mValue0xC; f32 f6v = src->mValue0x8; f32 f3v = arg3->mValue0x28; f32 f4v = src->mValue0x0;
    gabi::call<void>(0x026ECB4C, frame.get(), arg7, arg8, f1v, f2res, f3v, f4v, f5v, f6v, f7v);
}

VERIFY(0x026ECB5C, transformWithMat_026ECB5C);
