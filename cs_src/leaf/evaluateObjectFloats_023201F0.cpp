#include "paintsplash.h"
#include "g_globals.h"

struct Object023201F0 {
    u8 _pad0x97C[0x97C];
    be<s32> mSigned0x97C;
    u8 _pad0x980[0x88];
    be<f32> mFloat0xA08;
    u8 _pad0xA0C[0x310];
    be<u32> mBits0xD1C;
};

struct SubObject023201F0 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
};

struct FrameVec023201F0 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

PAINTSPLASH_OFFSET(Object023201F0, mSigned0x97C, 0x97C);
PAINTSPLASH_OFFSET(Object023201F0, mFloat0xA08, 0xA08);
PAINTSPLASH_OFFSET(Object023201F0, mBits0xD1C, 0xD1C);
PAINTSPLASH_OFFSET(SubObject023201F0, mField0x18, 0x18);

static u32 evaluateObjectFloats_023201F0(Object023201F0* object, f64 first, f64 second)
{
    PAINTSPLASH_FUNC(0x023201F0, u32, object, first, second);
    gabi::NativeFrame<0x40u> frame;
    FrameVec023201F0* frameVec = gabi::at<FrameVec023201F0>(frame + 8u);
    if (((void)frameVec, object->mSigned0x97C) != 0) return 0u;
    u32 subAddr = ((void)frameVec, gabi::call<u32>(0x02261E6Cu, object));
    if (((gabi::at<SubObject023201F0>(subAddr)->mField0x18 & 1u) == 0) || (((object->mBits0xD1C >> 4) & 1u) == 0)) return 0u;
    f32 value288 = ((void)frameVec, gabi::call<f32>(0x02260AECu, object)), adjustedFirst = gabi::fsubs_fpr(first, (f64)value288), value290 = gabi::call<f32>(0x02260AFCu, object), adjustedSecond = gabi::fsubs_fpr(second, (f64)value290);
    gabi::call<void>(0x022579D0u, frameVec, object->mFloat0xA08.get());
    f32 frame4 = frameVec->mField0x4, global = g_1003773C.get(), frame0 = frameVec->mField0x0, product = gabi::fmuls_ppc(global, frame4), combined = gabi::fmadds(adjustedFirst, frame0, product), frame8 = frameVec->mField0x8, result = gabi::fmadds(adjustedSecond, frame8, combined);
    return result > global ? 1u : 0u;
}

VERIFY(0x023201F0, evaluateObjectFloats_023201F0);
