#include "paintsplash.h"

struct Vec3f022948DC {
    be<f32> mX0x0;
    be<f32> mY0x4;
    be<f32> mZ0x8;
};

struct Args022948DC {
    be<u32> mF0;
    be<u32> mF4;
    be<u8> mF8;
    be<u8> mF9;
    u8 _pad0xA[0x2];
    be<u32> mFC;
    be<u8> mF16;
};

struct Res022948DC {
    be<f32> mX0x0;
    be<f32> mY0x4;
    be<f32> mZ0x8;
};

PAINTSPLASH_OFFSET(Res022948DC, mX0x0, 0x0);
PAINTSPLASH_OFFSET(Res022948DC, mY0x4, 0x4);
PAINTSPLASH_OFFSET(Res022948DC, mZ0x8, 0x8);

PAINTSPLASH_OPAQUE(Self022948DC);

PAINTSPLASH_OFFSET(Vec3f022948DC, mX0x0, 0x0);
PAINTSPLASH_OFFSET(Vec3f022948DC, mY0x4, 0x4);
PAINTSPLASH_OFFSET(Vec3f022948DC, mZ0x8, 0x8);
PAINTSPLASH_OFFSET(Args022948DC, mF0, 0x0);
PAINTSPLASH_OFFSET(Args022948DC, mF4, 0x4);
PAINTSPLASH_OFFSET(Args022948DC, mF8, 0x8);
PAINTSPLASH_OFFSET(Args022948DC, mF9, 0x9);
PAINTSPLASH_OFFSET(Args022948DC, mFC, 0xC);
PAINTSPLASH_OFFSET(Args022948DC, mF16, 0x10);

static s32 transform022948DC(Self022948DC* self)
{
    PAINTSPLASH_FUNC(0x022948DC, s32, self);
    f32 global = gabi::load<f32>(0x1002B68Cu);
    gabi::Local<Vec3f022948DC> tmp;
    gabi::Local<Args022948DC> args;
    args->mFC = 0u, args->mF16 = 1u, args->mF8 = 0u, tmp->mZ0x8 = global,
    args->mF0 = 0x0129810Du, tmp->mX0x0 = global, args->mF9 = 1u, args->mF4 = 0u,
    tmp->mY0x4 = global;
    u32 res = gabi::call<u32>(0x022613F0, self);
    gabi::Local<Vec3f022948DC> vec;
    gabi::Local<Vec3f022948DC> out;
    Res022948DC* resPtr = gabi::at<Res022948DC>(res);
    f32 resX = resPtr->mX0x0.get(), factor = gabi::load<f32>(0x1002B690u),
        resY = resPtr->mY0x4.get(), resZ = resPtr->mZ0x8.get();
    vec->mX0x0 = resX, vec->mY0x4 = resY, vec->mZ0x8 = resZ, out->mX0x0 = vec->mX0x0.get(),
    out->mY0x4 = vec->mY0x4.get(), out->mZ0x8 = vec->mZ0x8.get();
    f32 first = gabi::call<f32>(0x0225D490, self), mixed = gabi::fmadds(first, factor, resY), second, outY;
    vec->mY0x4 = mixed, second = gabi::call<f32>(0x0225D490, self), outY = out->mY0x4.get(),
    out->mY0x4 = gabi::fnmsubs(second, factor, outY);
    s32 check = gabi::call<s32>(0x0228C2E8, vec.get(), out.get(), tmp.get(), args.get());
    return check ^ 1;
}

VERIFY(0x022948DC, transform022948DC);
