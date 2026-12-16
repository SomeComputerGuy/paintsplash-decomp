#include "paintsplash.h"

struct ScaledBlockSrc025B93A4 {
    u8 _pad0x00[0x04];
    be<u16> mField0x04;
    u8 _pad0x06[0x02];
    be<f32> mField0x08;
    be<f32> mField0x0C;
    be<f32> mField0x10;
    be<u8> mField0x14;
    u8 _pad0x15[0x01];
    be<u16> mField0x16;
};

PAINTSPLASH_OFFSET(ScaledBlockSrc025B93A4, mField0x04, 0x04);
PAINTSPLASH_OFFSET(ScaledBlockSrc025B93A4, mField0x08, 0x08);
PAINTSPLASH_OFFSET(ScaledBlockSrc025B93A4, mField0x0C, 0x0C);
PAINTSPLASH_OFFSET(ScaledBlockSrc025B93A4, mField0x10, 0x10);
PAINTSPLASH_OFFSET(ScaledBlockSrc025B93A4, mField0x14, 0x14);
PAINTSPLASH_OFFSET(ScaledBlockSrc025B93A4, mField0x16, 0x16);

struct ScaledBlockOut025B93A4 {
    be<f32> mField0x00;
    be<f32> mField0x04;
    be<f32> mField0x08;
    be<f32> mField0x0C;
    be<f32> mField0x10;
};

PAINTSPLASH_OFFSET(ScaledBlockOut025B93A4, mField0x00, 0x00);
PAINTSPLASH_OFFSET(ScaledBlockOut025B93A4, mField0x04, 0x04);
PAINTSPLASH_OFFSET(ScaledBlockOut025B93A4, mField0x08, 0x08);
PAINTSPLASH_OFFSET(ScaledBlockOut025B93A4, mField0x0C, 0x0C);
PAINTSPLASH_OFFSET(ScaledBlockOut025B93A4, mField0x10, 0x10);

static void compute_scaled_block_025B93A4(ScaledBlockOut025B93A4* out, ScaledBlockSrc025B93A4* src, f32 arg)
{
    PAINTSPLASH_FUNC(0x025B93A4, void, out, src, arg);
    f32 aVal = (f32)src->mField0x04; f32 bVal = (f32)src->mField0x16;
    f32 scaled = gabi::load<f32>(0x10087A38) * aVal;
    f32 base = scaled / bVal;
    f32 v29 = gabi::call<f32>(0x0274D1BC, base);
    f32 v30 = gabi::call<f32>(0x0274CA90, base);
    f32 f8val2;
    f32 f12val;
    f32 f13val;
    f32 f0val;
    f32 f11val;
    f32 f10val;
    if (src->mField0x14 == 0) {
        f32 src8 = src->mField0x08; f32 src10 = src->mField0x10; f32 c4c = gabi::load<f32>(0x10087A4C);
        f32 doubled = src8 + src8; f32 quotient = src10 / c4c;
        f32 product = quotient * arg; f32 c50 = gabi::load<f32>(0x10087A50); f32 v30new = v30 / doubled;
        f32 ret = gabi::call<f32>(0x0274CBB0, c50, product);
        f32 f8val = gabi::load<f32>(0x10087A58) * v29; f32 f7val = v30new * ret; f32 f11b = v30new / ret; f32 c54 = gabi::load<f32>(0x10087A54);
        f10val = f11b + c54, f13val = c54 - f7val, f0val = c54 - f11b, f11val = f7val + c54, f8val2 = f8val, f12val = f8val;
    } else {
        f32 f0tmp = base / v30; f32 c48 = gabi::load<f32>(0x10087A48);
        f32 f10tmp = c48 * src->mField0x0C;
        f32 f1tmp = f10tmp * f0tmp;
        f32 ret9a4 = gabi::call<f32>(0x0274C9A4, f1tmp);
        f32 v30m = v30 * ret9a4; f32 src10 = src->mField0x10; f32 c4c = gabi::load<f32>(0x10087A4C);
        f32 quotient = src10 / c4c;
        f32 product = quotient * arg; f32 c50 = gabi::load<f32>(0x10087A50);
        f32 ret = gabi::call<f32>(0x0274CBB0, c50, product);
        f32 f11b = v30m / ret; f32 f7val = v30m * ret; f32 f8val = gabi::load<f32>(0x10087A58) * v29; f32 c54 = gabi::load<f32>(0x10087A54);
        f13val = c54 - f7val, f0val = c54 - f11b, f10val = f11b + c54, f11val = f7val + c54, f8val2 = f8val, f12val = f8val;
    }
    out->mField0x00 = f12val / f10val, out->mField0x04 = f0val / f10val, out->mField0x08 = f11val / f10val, out->mField0x0C = f8val2 / f10val, out->mField0x10 = f13val / f10val;
}

VERIFY(0x025B93A4, compute_scaled_block_025B93A4);
