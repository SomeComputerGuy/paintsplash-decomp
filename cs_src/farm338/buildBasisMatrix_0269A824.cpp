#include "paintsplash.h"

struct Mat34_0269A824 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
    be<f32> mField0xC;
    be<f32> mField0x10;
    be<f32> mField0x14;
    be<f32> mField0x18;
    be<f32> mField0x1C;
    be<f32> mField0x20;
    be<f32> mField0x24;
    be<f32> mField0x28;
    be<f32> mField0x2C;
};

struct Frame0269A824 {
    u8 _pad0x0[0x8];
    be<f32> mS0x8;
    be<f32> mS0xC;
    be<f32> mS0x10;
    be<f32> mS0x14;
    be<f32> mS0x18;
    be<f32> mS0x1C;
    be<f32> mS0x20;
    be<f32> mS0x24;
    be<f32> mS0x28;
    be<f32> mS0x2C;
    be<f32> mS0x30;
    be<f32> mS0x34;
    be<f32> mS0x38;
    be<f32> mS0x3C;
    be<f32> mS0x40;
    be<f32> mS0x44;
    be<f32> mS0x48;
    be<f32> mS0x4C;
};

struct PairF0269A824 {
    f32 s0;
    f32 s1;
};

PAINTSPLASH_OFFSET(Mat34_0269A824, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Mat34_0269A824, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Mat34_0269A824, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Mat34_0269A824, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Mat34_0269A824, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Mat34_0269A824, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Mat34_0269A824, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Mat34_0269A824, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Mat34_0269A824, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Mat34_0269A824, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Mat34_0269A824, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Mat34_0269A824, mField0x2C, 0x2C);
PAINTSPLASH_SIZE(Mat34_0269A824, 0x30);
PAINTSPLASH_OFFSET(Frame0269A824, mS0x8, 0x8);
PAINTSPLASH_OFFSET(Frame0269A824, mS0xC, 0xC);
PAINTSPLASH_OFFSET(Frame0269A824, mS0x10, 0x10);
PAINTSPLASH_OFFSET(Frame0269A824, mS0x14, 0x14);
PAINTSPLASH_OFFSET(Frame0269A824, mS0x18, 0x18);
PAINTSPLASH_OFFSET(Frame0269A824, mS0x1C, 0x1C);
PAINTSPLASH_OFFSET(Frame0269A824, mS0x20, 0x20);
PAINTSPLASH_OFFSET(Frame0269A824, mS0x24, 0x24);
PAINTSPLASH_OFFSET(Frame0269A824, mS0x28, 0x28);
PAINTSPLASH_OFFSET(Frame0269A824, mS0x2C, 0x2C);
PAINTSPLASH_OFFSET(Frame0269A824, mS0x30, 0x30);
PAINTSPLASH_OFFSET(Frame0269A824, mS0x34, 0x34);
PAINTSPLASH_OFFSET(Frame0269A824, mS0x38, 0x38);
PAINTSPLASH_OFFSET(Frame0269A824, mS0x3C, 0x3C);
PAINTSPLASH_OFFSET(Frame0269A824, mS0x40, 0x40);
PAINTSPLASH_OFFSET(Frame0269A824, mS0x44, 0x44);
PAINTSPLASH_OFFSET(Frame0269A824, mS0x48, 0x48);
PAINTSPLASH_OFFSET(Frame0269A824, mS0x4C, 0x4C);
PAINTSPLASH_SIZE(Frame0269A824, 0x50);

static bool greaterThan0269A824(f32 value, f32 limit)
{
    u32 valueBits = gabi::f32_bits(value), limitBits = gabi::f32_bits(limit);
    if ((valueBits & 0x7FFFFFFFu) == 0u && (limitBits & 0x7FFFFFFFu) == 0u)
        return false;
    u32 valueOrd = (valueBits & 0x80000000u) != 0u ? ~valueBits : (valueBits | 0x80000000u), limitOrd = (limitBits & 0x80000000u) != 0u ? ~limitBits : (limitBits | 0x80000000u);
    s32 hiDiff = (s32)(valueOrd >> 16) - (s32)(limitOrd >> 16), loDiff = (s32)(valueOrd & 0x0000FFFFu) - (s32)(limitOrd & 0x0000FFFFu);
    return value == value && (hiDiff > 0 || (hiDiff == 0 && loDiff != 0 && (loDiff >> 31) == 0));
}

static void setScalar0269A824(PairF0269A824* reg, f32 value)
{
    reg->s0 = value, reg->s1 = value;
}

static void buildBasisMatrix0269A824(Mat34_0269A824* out, Mat34_0269A824* matB, Mat34_0269A824* matC)
{
    PAINTSPLASH_FUNC(0x0269A824, void, out, matB, matC);
    gabi::Local<Frame0269A824> frame;
    Frame0269A824* s = frame.get();
    u32 off8 = 8u, off20 = 32u, off14 = 20u;
    PairF0269A824 f0{};
    PairF0269A824 f3{};
    PairF0269A824 f4{};
    PairF0269A824 f5{};
    PairF0269A824 f6{};
    PairF0269A824 f7{};
    PairF0269A824 f8{};
    PairF0269A824 f9{};
    PairF0269A824 f10{};
    PairF0269A824 f11{};
    PairF0269A824 f12{};
    PairF0269A824 f13{};
    setScalar0269A824(&f8, matB->mField0x14.get()), setScalar0269A824(&f5, matC->mField0x14.get()), setScalar0269A824(&f9, out->mField0xC.get()), setScalar0269A824(&f7, gabi::fmuls_ppc(f8.s0, f5.s0)), setScalar0269A824(&f0, matB->mField0x10.get()), setScalar0269A824(&f12, matB->mField0x4.get());
    f8.s0 = -f9.s0, setScalar0269A824(&f6, matC->mField0x4.get()), setScalar0269A824(&f11, gabi::fmuls_ppc(f12.s0, f5.s0)), setScalar0269A824(&f10, matB->mField0x0.get()), setScalar0269A824(&f12, matB->mField0x24.get()), setScalar0269A824(&f13, gabi::fmadds(f10.s0, f6.s0, f11.s0)), setScalar0269A824(&f10, matB->mField0x20.get()), setScalar0269A824(&f9, gabi::fmadds(f0.s0, f6.s0, f7.s0)), setScalar0269A824(&f7, matB->mField0x8.get()), setScalar0269A824(&f11, gabi::fmuls_ppc(f12.s0, f5.s0)), setScalar0269A824(&f4, matC->mField0x24.get()), setScalar0269A824(&f0, matB->mField0x28.get()), setScalar0269A824(&f12, gabi::fmadds(f7.s0, f4.s0, f13.s0));
    s->mS0x14 = f8.s0, setScalar0269A824(&f13, gabi::fmadds(f10.s0, f6.s0, f11.s0)), setScalar0269A824(&f11, out->mField0x1C.get()), setScalar0269A824(&f7, matB->mField0x18.get()), f10.s0 = -f11.s0, s->mS0x20 = f12.s0, setScalar0269A824(&f9, gabi::fmadds(f7.s0, f4.s0, f9.s0)), setScalar0269A824(&f12, out->mField0x2C.get()), setScalar0269A824(&f7, gabi::fmadds(f0.s0, f4.s0, f13.s0)), s->mS0x24 = f9.s0, s->mS0x18 = f10.s0, f0.s0 = s->mS0x14.get(), f0.s1 = s->mS0x18.get(), f8.s0 = -f12.s0, s->mS0x28 = f7.s0, f13.s0 = gabi::fmuls_ppc(f0.s0, f0.s0), f13.s1 = gabi::fmuls_ppc(f0.s1, f0.s1), setScalar0269A824(&f12, gabi::at<be<f32>>(0x1009EC7C)->get()), f0.s0 = gabi::fadds_ppc(f13.s0, f13.s1), setScalar0269A824(&f13, gabi::at<be<f32>>(0x1009EC78)->get()), setScalar0269A824(&f5, gabi::fmadds(f8.s0, f8.s0, f0.s0)), s->mS0x1C = f8.s0, setScalar0269A824(&f0, gabi::at<be<f32>>(0x1009EDDC)->get()), setScalar0269A824(&f11, gabi::at<be<f32>>(0x1009EDE0)->get());
    if (!greaterThan0269A824(f5.s0, f13.s0)) goto altPath0269A824;
    f8.s0 = (f32)gabi::frsqrte((f64)f5.s0), setScalar0269A824(&f10, gabi::fmuls_ppc(f11.s0, f5.s0)), setScalar0269A824(&f6, f8.s0), setScalar0269A824(&f7, gabi::fmuls_ppc(f10.s0, f6.s0)), setScalar0269A824(&f8, gabi::fnmsubs(f7.s0, f6.s0, f0.s0)), setScalar0269A824(&f6, gabi::fmuls_ppc(f6.s0, f8.s0)), setScalar0269A824(&f8, s->mS0x1C.get()), setScalar0269A824(&f7, gabi::fmuls_ppc(f5.s0, f6.s0)), setScalar0269A824(&f8, gabi::fmuls_ppc(f8.s0, f6.s0)), f10.s0 = s->mS0x14.get(), f10.s1 = s->mS0x18.get(), f10.s0 = gabi::fmuls_ppc(f10.s0, f6.s0), f10.s1 = gabi::fmuls_ppc(f10.s1, f6.s0), s->mS0x14 = f10.s0, s->mS0x18 = f10.s1, s->mS0x1C = f8.s0;
    if (!greaterThan0269A824(f7.s0, f13.s0)) goto altPath0269A824;
    setScalar0269A824(&f4, s->mS0x28.get()), setScalar0269A824(&f10, s->mS0x18.get()), setScalar0269A824(&f5, s->mS0x20.get()), setScalar0269A824(&f7, gabi::fmuls_ppc(f4.s0, f10.s0)), setScalar0269A824(&f6, s->mS0x24.get()), setScalar0269A824(&f9, gabi::fmuls_ppc(f5.s0, f8.s0)), setScalar0269A824(&f8, gabi::fmsubs(f6.s0, f8.s0, f7.s0)), setScalar0269A824(&f3, s->mS0x14.get()), f7.s0 = f10.s0, setScalar0269A824(&f10, gabi::fmsubs(f4.s0, f3.s0, f9.s0)), s->mS0x2C = f8.s0, setScalar0269A824(&f8, gabi::fmuls_ppc(f6.s0, f3.s0)), s->mS0x30 = f10.s0, setScalar0269A824(&f9, gabi::fmsubs(f5.s0, f7.s0, f8.s0)), s->mS0x8 = s->mS0x2C.get(), s->mS0xC = s->mS0x30.get(), f8.s0 = s->mS0x8.get(), f8.s1 = s->mS0xC.get(), s->mS0x34 = f9.s0, f10.s0 = gabi::fmuls_ppc(f8.s0, f8.s0), f10.s1 = gabi::fmuls_ppc(f8.s1, f8.s1), s->mS0x10 = s->mS0x34.get(), setScalar0269A824(&f9, s->mS0x10.get()), f7.s0 = gabi::fadds_ppc(f10.s0, f10.s1), setScalar0269A824(&f7, gabi::fmadds(f9.s0, f9.s0, f7.s0));
    if (greaterThan0269A824(f7.s0, f13.s0)) goto secondNorm0269A824;
    goto fallback0269A824;
altPath0269A824:
    setScalar0269A824(&f4, s->mS0x28.get()), f8.s0 = f12.s0, setScalar0269A824(&f5, s->mS0x20.get()), setScalar0269A824(&f7, gabi::fmuls_ppc(f4.s0, f13.s0)), setScalar0269A824(&f6, s->mS0x24.get()), setScalar0269A824(&f9, gabi::fmuls_ppc(f5.s0, f8.s0)), s->mS0x1C = f8.s0, setScalar0269A824(&f8, gabi::fmsubs(f6.s0, f8.s0, f7.s0)), setScalar0269A824(&f10, gabi::fmsubs(f4.s0, f13.s0, f9.s0)), s->mS0x2C = f8.s0, setScalar0269A824(&f8, gabi::fmuls_ppc(f6.s0, f13.s0)), s->mS0x30 = f10.s0, setScalar0269A824(&f9, gabi::fmsubs(f5.s0, f13.s0, f8.s0)), s->mS0x8 = s->mS0x2C.get(), s->mS0xC = s->mS0x30.get(), f8.s0 = s->mS0x8.get(), f8.s1 = s->mS0xC.get(), s->mS0x34 = f9.s0, s->mS0x10 = f9.s0, f10.s0 = gabi::fmuls_ppc(f8.s0, f8.s0), f10.s1 = gabi::fmuls_ppc(f8.s1, f8.s1), f7.s0 = gabi::fadds_ppc(f10.s0, f10.s1), s->mS0x14 = f13.s0, setScalar0269A824(&f7, gabi::fmadds(f9.s0, f9.s0, f7.s0)), s->mS0x18 = f13.s0;
    if (greaterThan0269A824(f7.s0, f13.s0)) goto secondNorm0269A824;
    goto fallback0269A824;
secondNorm0269A824:
    f9.s0 = (f32)gabi::frsqrte((f64)f7.s0), setScalar0269A824(&f10, gabi::fmuls_ppc(f11.s0, f7.s0)), setScalar0269A824(&f8, f9.s0), setScalar0269A824(&f9, gabi::fmuls_ppc(f10.s0, f8.s0)), setScalar0269A824(&f10, gabi::fnmsubs(f9.s0, f8.s0, f0.s0)), setScalar0269A824(&f8, gabi::fmuls_ppc(f8.s0, f10.s0)), f9.s0 = s->mS0x8.get(), f9.s1 = s->mS0xC.get(), setScalar0269A824(&f10, gabi::fmuls_ppc(f7.s0, f8.s0)), f7.s0 = gabi::fmuls_ppc(f9.s0, f8.s0), f7.s1 = gabi::fmuls_ppc(f9.s1, f8.s0), setScalar0269A824(&f9, s->mS0x10.get());
    if (!greaterThan0269A824(f10.s0, f13.s0)) goto fallback0269A824;
    setScalar0269A824(&f9, gabi::fmuls_ppc(f9.s0, f8.s0)), s->mS0x8 = f7.s0, s->mS0xC = f7.s1, s->mS0x10 = f9.s0, setScalar0269A824(&f8, s->mS0x1C.get()), setScalar0269A824(&f12, s->mS0xC.get()), setScalar0269A824(&f3, s->mS0x14.get()), setScalar0269A824(&f11, gabi::fmuls_ppc(f8.s0, f12.s0)), setScalar0269A824(&f10, s->mS0x18.get()), setScalar0269A824(&f7, gabi::fmuls_ppc(f3.s0, f9.s0)), setScalar0269A824(&f0, s->mS0x8.get()), setScalar0269A824(&f13, gabi::fmsubs(f10.s0, f9.s0, f11.s0)), setScalar0269A824(&f9, gabi::fmsubs(f8.s0, f0.s0, f7.s0)), setScalar0269A824(&f7, gabi::fmuls_ppc(f10.s0, f0.s0)), s->mS0x38 = f13.s0, s->mS0x3C = f9.s0, setScalar0269A824(&f9, gabi::fmsubs(f3.s0, f12.s0, f7.s0)), s->mS0x20 = s->mS0x38.get(), s->mS0x40 = f9.s0, s->mS0x24 = s->mS0x3C.get(), s->mS0x28 = s->mS0x40.get();
    gabi::call<void>(0x0269A7D8u, out, gabi::at<Frame0269A824>(gabi::ea(s)+off8), gabi::at<Frame0269A824>(gabi::ea(s)+off20), gabi::at<Frame0269A824>(gabi::ea(s)+off14));
    return;
fallback0269A824:
    setScalar0269A824(&f8, s->mS0x1C.get()), setScalar0269A824(&f9, s->mS0x14.get()), s->mS0x8 = f8.s0, s->mS0xC = f13.s0, f8.s0 = s->mS0x8.get(), f8.s1 = s->mS0xC.get(), f9.s0 = -f9.s0, f10.s0 = gabi::fmuls_ppc(f8.s0, f8.s0), f10.s1 = gabi::fmuls_ppc(f8.s1, f8.s1), f7.s0 = gabi::fadds_ppc(f10.s0, f10.s1), setScalar0269A824(&f6, gabi::fmadds(f9.s0, f9.s0, f7.s0)), s->mS0x10 = f9.s0;
    if (!greaterThan0269A824(f6.s0, f13.s0)) goto lastFallback0269A824;
    f10.s0 = (f32)gabi::frsqrte((f64)f6.s0), setScalar0269A824(&f8, gabi::fmuls_ppc(f11.s0, f6.s0)), setScalar0269A824(&f7, f10.s0), setScalar0269A824(&f9, gabi::fmuls_ppc(f8.s0, f7.s0)), setScalar0269A824(&f10, gabi::fnmsubs(f9.s0, f7.s0, f0.s0)), setScalar0269A824(&f7, gabi::fmuls_ppc(f7.s0, f10.s0)), setScalar0269A824(&f9, s->mS0x10.get()), setScalar0269A824(&f10, gabi::fmuls_ppc(f6.s0, f7.s0)), setScalar0269A824(&f9, gabi::fmuls_ppc(f9.s0, f7.s0)), f0.s0 = s->mS0x8.get(), f0.s1 = s->mS0xC.get(), s->mS0x10 = f9.s0, f11.s0 = gabi::fmuls_ppc(f0.s0, f7.s0), f11.s1 = gabi::fmuls_ppc(f0.s1, f7.s0), s->mS0x8 = f11.s0, s->mS0xC = f11.s1;
    if (!greaterThan0269A824(f10.s0, f13.s0)) goto lastFallback0269A824;
    setScalar0269A824(&f3, s->mS0x14.get()), setScalar0269A824(&f8, s->mS0x1C.get()), setScalar0269A824(&f12, gabi::fmuls_ppc(f3.s0, f9.s0)), setScalar0269A824(&f10, s->mS0xC.get()), setScalar0269A824(&f0, s->mS0x8.get()), setScalar0269A824(&f7, gabi::fmuls_ppc(f8.s0, f10.s0)), setScalar0269A824(&f6, s->mS0x18.get()), setScalar0269A824(&f13, gabi::fmsubs(f8.s0, f0.s0, f12.s0)), setScalar0269A824(&f11, gabi::fmsubs(f6.s0, f9.s0, f7.s0)), setScalar0269A824(&f7, gabi::fmuls_ppc(f6.s0, f0.s0)), s->mS0x48 = f13.s0, s->mS0x44 = f11.s0, setScalar0269A824(&f13, gabi::fmsubs(f3.s0, f10.s0, f7.s0)), s->mS0x20 = s->mS0x44.get(), s->mS0x4C = f13.s0, s->mS0x24 = s->mS0x48.get(), s->mS0x28 = s->mS0x4C.get();
    gabi::call<void>(0x0269A7D8u, out, gabi::at<Frame0269A824>(gabi::ea(s)+off8), gabi::at<Frame0269A824>(gabi::ea(s)+off20), gabi::at<Frame0269A824>(gabi::ea(s)+off14));
    return;
lastFallback0269A824:
    setScalar0269A824(&f9, s->mS0x18.get()), s->mS0x24 = f13.s0, f8.s0 = -f9.s0, s->mS0x10 = f13.s0, s->mS0xC = f13.s0, s->mS0x8 = f12.s0, s->mS0x28 = f8.s0, s->mS0x20 = f13.s0;
    gabi::call<void>(0x0269A7D8u, out, gabi::at<Frame0269A824>(gabi::ea(s)+off8), gabi::at<Frame0269A824>(gabi::ea(s)+off20), gabi::at<Frame0269A824>(gabi::ea(s)+off14));
}

VERIFY(0x0269A824, buildBasisMatrix0269A824);
