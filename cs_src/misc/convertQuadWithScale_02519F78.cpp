#include "paintsplash.h"

static void markGlobalReady()
{
    u32 holder = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(holder + 0x14u, 1u);
}

struct Quad02519F78 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_SIZE(Quad02519F78, 0x10);

static void convertQuadWithScale_02519F78(Quad02519F78* source, f32 scale)
{
    PAINTSPLASH_FUNC(0x02519F78, void, source, scale);
    gabi::Local<Quad02519F78> quad;
    quad->mField0x0 = source->mField0x0; quad->mField0x4 = source->mField0x4; quad->mField0x8 = source->mField0x8; quad->mField0xC = source->mField0xC;
    u32 converted = gabi::call<u32>(0x0226DBCC, quad.get());
    s32 check = (s32)gabi::call<u32>(0x022628CC, converted);
    if (check != 0) {
        gabi::call<void>(0x02262890, converted);
    }
    gabi::call<void>(0x02262920, converted, scale);
    markGlobalReady();
}

VERIFY(0x02519F78, convertQuadWithScale_02519F78);
