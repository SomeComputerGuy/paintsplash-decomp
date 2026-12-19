#include "paintsplash.h"
#include "g_globals.h"

struct Pair021E28B8 {
    be<f32> mFirst;
    be<f32> mSecond;
    be<f32> mValue0x8;
};

struct Frame021E28B8 {
    u8 _pad0x8[8];
    be<f32> mScale0x8;
    be<f32> mC0xC;
    be<f32> mC1x10;
    be<f32> mZ1x14;
    be<f32> mB0x18;
    be<f32> mB1x1C;
    be<f32> mZ2x20;
    be<f32> mA0x24;
    be<f32> mA1x28;
    be<f32> mZ3x2C;
    be<f32> mC0x30;
    be<f32> mC1x34;
    u8 _pad0x38[4];
    be<f32> mB0x3C;
    be<f32> mB1x40;
    u8 _pad0x44[4];
    be<f32> mA0x48;
    be<f32> mA1x4C;
    u8 _pad0x50[4];
    be<f32> mP0x54;
    be<f32> mP1x58;
};

PAINTSPLASH_OPAQUE(Opaque021E28B8);

PAINTSPLASH_OFFSET(Pair021E28B8, mFirst, 0);
PAINTSPLASH_OFFSET(Pair021E28B8, mSecond, 4);
PAINTSPLASH_OFFSET(Pair021E28B8, mValue0x8, 8);
PAINTSPLASH_OFFSET(Frame021E28B8, mScale0x8, 8);
PAINTSPLASH_OFFSET(Frame021E28B8, mC0xC, 0xC);
PAINTSPLASH_OFFSET(Frame021E28B8, mC1x10, 0x10);
PAINTSPLASH_OFFSET(Frame021E28B8, mZ1x14, 0x14);
PAINTSPLASH_OFFSET(Frame021E28B8, mB0x18, 0x18);
PAINTSPLASH_OFFSET(Frame021E28B8, mB1x1C, 0x1C);
PAINTSPLASH_OFFSET(Frame021E28B8, mZ2x20, 0x20);
PAINTSPLASH_OFFSET(Frame021E28B8, mA0x24, 0x24);
PAINTSPLASH_OFFSET(Frame021E28B8, mA1x28, 0x28);
PAINTSPLASH_OFFSET(Frame021E28B8, mZ3x2C, 0x2C);
PAINTSPLASH_OFFSET(Frame021E28B8, mC0x30, 0x30);
PAINTSPLASH_OFFSET(Frame021E28B8, mC1x34, 0x34);
PAINTSPLASH_OFFSET(Frame021E28B8, mB0x3C, 0x3C);
PAINTSPLASH_OFFSET(Frame021E28B8, mB1x40, 0x40);
PAINTSPLASH_OFFSET(Frame021E28B8, mA0x48, 0x48);
PAINTSPLASH_OFFSET(Frame021E28B8, mA1x4C, 0x4C);
PAINTSPLASH_OFFSET(Frame021E28B8, mP0x54, 0x54);
PAINTSPLASH_OFFSET(Frame021E28B8, mP1x58, 0x58);

static u32 checkPairedVectors_021E28B8(u32 unused, Pair021E28B8* first, Pair021E28B8* second, Pair021E28B8* third, Pair021E28B8* fourth, Pair021E28B8* fifth, Pair021E28B8* out)
{
    PAINTSPLASH_FUNC(0x021E28B8, u32, unused, first, second, third, fourth, fifth, out);
    gabi::NativeFrame<0x60u> frame;
    u32 result = frame + 0u;
    Frame021E28B8* f = gabi::at<Frame021E28B8>(frame + ((void)result, 0u));
    f32 a0 = ((void)f, fourth->mFirst), a1 = fourth->mSecond, b0 = first->mFirst, b1 = first->mSecond, c0 = second->mFirst, c1 = second->mSecond, d0 = third->mFirst, d1 = third->mSecond, secondZ = second->mValue0x8, firstZ = first->mValue0x8, thirdZ = third->mValue0x8, fourthZ = fourth->mValue0x8, const0 = g_10021EF0.get(), diffA0 = gabi::fsubs_ppc(a0, b0), diffA1 = gabi::fsubs_ppc(a1, b1), diffB0 = gabi::fsubs_ppc(d0, b0), diffB1 = gabi::fsubs_ppc(d1, b1), diffC0 = gabi::fsubs_ppc(c0, b0), diffC1 = gabi::fsubs_ppc(c1, b1), diffZ1 = gabi::fsubs_ppc(secondZ, firstZ), diffZ2 = gabi::fsubs_ppc(thirdZ, firstZ), diffZ3 = gabi::fsubs_ppc(fourthZ, firstZ);
    f->mA0x48 = diffA0, f->mA1x4C = diffA1, f->mScale0x8 = const0, f->mB0x3C = diffB0, f->mB1x40 = diffB1, f->mC0x30 = diffC0, f->mC1x34 = diffC1, f->mC1x10 = diffC1, f->mC0xC = diffC0, f->mB0x18 = diffB0, f->mA1x28 = diffA1, f->mB1x1C = diffB1, f->mZ2x20 = diffZ2, f->mA0x24 = diffA0, f->mZ1x14 = diffZ1, f->mZ3x2C = diffZ3, result = gabi::call<u32>(0x021E152C, unused, 0u, gabi::at<Opaque021E28B8>(frame + 0xCu), gabi::at<Opaque021E28B8>(frame + 0x18u), gabi::at<Opaque021E28B8>(frame + 0x24u), fifth, gabi::at<Opaque021E28B8>(frame + 8u));
    if ((s32)result != 0 && gabi::ea(out) != 0) {
        f32 scale = f->mScale0x8, f0 = fifth->mFirst, f1v = fifth->mSecond, f2v = fifth->mValue0x8, p0 = gabi::fmuls_ppc(f0, scale), p1 = gabi::fmuls_ppc(f1v, scale), prod = gabi::fmuls_ppc(scale, f2v);
        f->mP0x54 = p0, f->mP1x58 = p1;
        out->mValue0x8 = prod, out->mSecond = f->mP1x58, out->mFirst = f->mP0x54;
    }
    return (s32)result == 0 ? 0u : 1u;
}

VERIFY(0x021E28B8, checkPairedVectors_021E28B8);
