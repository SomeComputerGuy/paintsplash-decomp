#include "paintsplash.h"

static void markGlobalReady()
{
    u32 holder = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(holder + 0x14u, 1u);
}

struct Quad02523180 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_SIZE(Quad02523180, 0x10);

static void applyQuadWithValue_02523180(Quad02523180* source, u32 argument, f32 scale)
{
    PAINTSPLASH_FUNC(0x02523180, void, source, argument, scale);
    gabi::Local<Quad02523180> quad;
    quad->mField0x0 = source->mField0x0; quad->mField0x4 = source->mField0x4; quad->mField0x8 = source->mField0x8; quad->mField0xC = source->mField0xC;
    u32 converted = gabi::call<u32>(0x0226DBCC, quad.get());
    u32 value = gabi::call<u32>(0x0211E564, argument);
    gabi::call<void>(0x022626C8, converted, value, scale);
    markGlobalReady();
}

VERIFY(0x02523180, applyQuadWithValue_02523180);
