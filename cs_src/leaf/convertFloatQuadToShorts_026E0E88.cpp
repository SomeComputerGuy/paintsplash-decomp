#include "paintsplash.h"

struct ShortQuad026E0E88 {
    be<u16> mShort0x0;
    be<u16> mShort0x2;
    be<u16> mShort0x4;
    be<u16> mShort0x6;
    be<u16> mShort0x8;
    be<u16> mShort0xA;
    be<u16> mShort0xC;
    be<u16> mShort0xE;
};

struct FloatQuad026E0E88 {
    be<f32> mValue0x0;
    be<f32> mValue0x4;
    be<f32> mValue0x8;
    be<f32> mValue0xC;
};

PAINTSPLASH_OFFSET(ShortQuad026E0E88, mShort0xE, 0xE);
PAINTSPLASH_OFFSET(FloatQuad026E0E88, mValue0xC, 0xC);

static void convertFloatQuadToShorts_026E0E88(u32 unused0x3, ShortQuad026E0E88* firstOut, ShortQuad026E0E88* secondOut, FloatQuad026E0E88* source, u32 flag0x7, u32 flag0x8)
{
    PAINTSPLASH_FUNC(0x026E0E88, void, unused0x3, firstOut, secondOut, source, flag0x7, flag0x8);
    u32 converted = 0u;
    if ((s32)flag0x7 != 0) {
        converted = gabi::call<u32>(0x026E0A8C, source->mValue0x8.get());
        firstOut->mShort0x8 = (u16)converted, firstOut->mShort0xA = 0u;
        converted = gabi::call<u32>(0x026E0A8C, source->mValue0xC.get());
        firstOut->mShort0xC = (u16)converted, firstOut->mShort0xE = 0u;
        if ((s32)flag0x8 != 0) {
            if (gabi::load<u32>(0x100D2600u) == 0u) {
                gabi::store<u32>(0x100D2600u, 1u);
                gabi::call<void>(0x026DABF0, 0x100D1D10u);
                gabi::call<void>(0x0274626C, 0x100CE4ECu);
            }
            if ((s32)gabi::load<u32>(0x100D1D24u) == 2) {
                converted = gabi::call<u32>(0x026E0A8C, source->mValue0x0.get());
                secondOut->mShort0x0 = (u16)converted, secondOut->mShort0x2 = 0u;
                converted = gabi::call<u32>(0x026E0A8C, source->mValue0x4.get());
                secondOut->mShort0x4 = (u16)converted, secondOut->mShort0x6 = 0u;
                return;
            }
        }
    }
    converted = gabi::call<u32>(0x026E0A8C, source->mValue0x0.get());
    firstOut->mShort0x0 = (u16)converted, firstOut->mShort0x2 = 0u;
    converted = gabi::call<u32>(0x026E0A8C, source->mValue0x4.get());
    firstOut->mShort0x6 = 0u, firstOut->mShort0x4 = (u16)converted;
}

VERIFY(0x026E0E88, convertFloatQuadToShorts_026E0E88);
