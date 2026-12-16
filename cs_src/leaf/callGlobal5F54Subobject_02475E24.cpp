#include "paintsplash.h"

struct Global5F54_02475E24 {
    u8 _pad0x3E4[0x3E4];
    be<u32> mField0x3E4;
};

PAINTSPLASH_OFFSET(Global5F54_02475E24, mField0x3E4, 0x3E4);

struct Ctx_02475E24 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Ctx_02475E24, mField0x14, 0x14);

static void callGlobal5F54Subobject02475E24(u32 value)
{
    PAINTSPLASH_FUNC(0x02475E24, void, value);
    Global5F54_02475E24* object = gabi::at<Global5F54_02475E24>(gabi::load<u32>(0x100B5F54u));
    gabi::call<void>(0x022111C0, gabi::ea(object) + 0x3E4u, value);
    Ctx_02475E24* ctx = gabi::call<Ctx_02475E24*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    ctx->mField0x14 = 1u;

}

VERIFY(0x02475E24, callGlobal5F54Subobject02475E24);
