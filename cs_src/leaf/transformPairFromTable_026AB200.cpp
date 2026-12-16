#include "paintsplash.h"

struct TransformPad {
    be<u32> mField0x0;
};

struct Source026AB200 {
    be<f32> mFirst0x0;
    be<f32> mSecond0x4;
    be<u32> mIndex0x8;
};

struct Owner026AB200 {
    u8 _pad0x20[0x20];
    be<s32> mOffset0x20;
};

PAINTSPLASH_OFFSET(Source026AB200, mFirst0x0, 0);
PAINTSPLASH_OFFSET(Source026AB200, mIndex0x8, 8);
PAINTSPLASH_OFFSET(Owner026AB200, mOffset0x20, 0x20);

static f32 transformPairFromTable_026AB200(Owner026AB200* owner, Source026AB200* source, f32 argument)
{
    PAINTSPLASH_FUNC(0x026AB200, f32, owner, source, argument);
    gabi::call<void>(0x026A3F28u, owner, source, argument);
    gabi::Local<TransformPad> pad0;
    f32 first = source->mFirst0x0;
    gabi::Local<TransformPad> pad1;
    f32 second = source->mSecond0x4;
    gabi::Local<TransformPad> pad2;
    f32 difference = gabi::fsubs_ppc(second, first);
    gabi::Local<TransformPad> pad3;
    f32 res = (f32)gabi::fres((f64)difference);
    gabi::Local<TransformPad> pad4;
    f32 span = gabi::fsubs_ppc(argument, first);
    gabi::Local<TransformPad> pad5;
    s32 offset = owner->mOffset0x20;
    gabi::Local<TransformPad> pad6;
    f32 twoRes = gabi::fadds_ppc(res, res);
    gabi::Local<TransformPad> pad7;
    f32 prod = gabi::fmuls_ppc(difference, res);
    gabi::Local<TransformPad> pad8;
    f32 inverse = gabi::fnmsubs(prod, res, twoRes);
    gabi::Local<TransformPad> pad9;
    f32 factor = gabi::fmuls_ppc(span, inverse);
    gabi::Local<TransformPad> pad10;
    u32 base = 0u;
    gabi::Local<TransformPad> pad11;
    if (offset != 0) base = gabi::ea(owner) + 0x20u + (u32)offset;
    gabi::Local<TransformPad> pad12;
    u32 rotated = ((source->mIndex0x8 << 4) | (source->mIndex0x8 >> (32 - 4))) & 0xFFFFFFF0u;
    gabi::Local<TransformPad> pad13;
    f32 pair0x = gabi::load<f32>(0x1009EC90u);
    gabi::Local<TransformPad> pad14;
    u32 element = base + rotated;
    gabi::Local<TransformPad> pad15;
    f32 pairAx = gabi::load<f32>(element);
    gabi::Local<TransformPad> pad16;
    f32 pairAy = gabi::load<f32>(element + 4u);
    gabi::Local<TransformPad> pad17;
    f32 pairBx = gabi::load<f32>(element + 8u);
    gabi::Local<TransformPad> pad18;
    f32 pairBy = gabi::load<f32>(element + 0xCu);
    gabi::Local<TransformPad> pad19;
    f32 mergedX = pair0x;
    gabi::Local<TransformPad> pad20;
    f32 productAx = gabi::fmuls_ppc(pairAx, mergedX);
    gabi::Local<TransformPad> pad21;
    f32 productAy = gabi::fmuls_ppc(pairAy, factor);
    gabi::Local<TransformPad> pad22;
    f32 productBx = gabi::fmuls_ppc(pairBx, factor);
    gabi::Local<TransformPad> pad23;
    f32 productBy = gabi::fmuls_ppc(pairBy, factor);
    gabi::Local<TransformPad> pad24;
    f32 scaledBx = gabi::fmuls_ppc(productBx, factor);
    gabi::Local<TransformPad> pad25;
    f32 scaledBy = gabi::fmuls_ppc(productBy, factor);
    gabi::Local<TransformPad> pad26;
    f32 finalBx = gabi::fmuls_ppc(scaledBx, mergedX);
    gabi::Local<TransformPad> pad27;
    f32 finalBy = gabi::fmuls_ppc(scaledBy, factor);
    gabi::Local<TransformPad> pad28;
    f32 sumX = gabi::fadds_ppc(productAx, finalBx);
    gabi::Local<TransformPad> pad29;
    f32 sumY = gabi::fadds_ppc(productAy, finalBy);
    gabi::Local<TransformPad> pad30;
    return gabi::fadds_ppc(sumX, sumY);
}

VERIFY(0x026AB200, transformPairFromTable_026AB200);
