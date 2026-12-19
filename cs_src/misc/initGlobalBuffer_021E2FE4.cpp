#include "paintsplash.h"
#include "g_globals.h"

struct LocalBuffer021E2FE4 {
    be<u32> mWords[12];
};

static void initGlobalBuffer_021E2FE4(u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7)
{
    PAINTSPLASH_FUNC(0x021E2FE4, void, arg3, arg4, arg5, arg6, arg7);
    if (g_100D22A4.get() == 0) {
        gabi::store<u32>(0x100D22A4u, 1u); u32 firstBits = gabi::load<u32>(0x10021EF4u);
        u32 secondBits = gabi::load<u32>(0x10021EF0u) ^ (firstBits ^ firstBits); u32 cursor = 0x100D2690u;
        gabi::store<u32>(cursor, firstBits); cursor += 4u;
        gabi::store<u32>(cursor, secondBits); cursor += 4u;
        gabi::store<u32>(cursor, secondBits); cursor += 4u;
        gabi::store<u32>(cursor, secondBits); cursor += 4u;
        gabi::store<u32>(cursor, secondBits); cursor += 4u;
        gabi::store<u32>(cursor, firstBits); cursor += 4u;
        gabi::store<u32>(cursor, secondBits); cursor += 4u;
        gabi::store<u32>(cursor, secondBits); cursor += 4u;
        gabi::store<u32>(cursor, secondBits); cursor += 4u;
        gabi::store<u32>(cursor, secondBits); cursor += 4u;
        gabi::store<u32>(cursor, firstBits); cursor += 4u;
        gabi::store<u32>(cursor, secondBits); cursor += 4u;
    }
    gabi::Local<LocalBuffer021E2FE4> local; u32 srcCursor = 0x100D2690u;
    u32 dstCursor = gabi::ea(local.get()) + (srcCursor - srcCursor);
    gabi::store<u32>(dstCursor, gabi::load<u32>(srcCursor)); dstCursor += 4u; srcCursor += 4u;
    gabi::store<u32>(dstCursor, gabi::load<u32>(srcCursor)); dstCursor += 4u; srcCursor += 4u;
    gabi::store<u32>(dstCursor, gabi::load<u32>(srcCursor)); dstCursor += 4u; srcCursor += 4u;
    gabi::store<u32>(dstCursor, gabi::load<u32>(srcCursor)); dstCursor += 4u; srcCursor += 4u;
    gabi::store<u32>(dstCursor, gabi::load<u32>(srcCursor)); dstCursor += 4u; srcCursor += 4u;
    gabi::store<u32>(dstCursor, gabi::load<u32>(srcCursor)); dstCursor += 4u; srcCursor += 4u;
    gabi::store<u32>(dstCursor, gabi::load<u32>(srcCursor)); dstCursor += 4u; srcCursor += 4u;
    gabi::store<u32>(dstCursor, gabi::load<u32>(srcCursor)); dstCursor += 4u; srcCursor += 4u;
    gabi::store<u32>(dstCursor, gabi::load<u32>(srcCursor)); dstCursor += 4u; srcCursor += 4u;
    gabi::store<u32>(dstCursor, gabi::load<u32>(srcCursor)); dstCursor += 4u; srcCursor += 4u;
    gabi::store<u32>(dstCursor, gabi::load<u32>(srcCursor)); dstCursor += 4u; srcCursor += 4u;
    gabi::store<u32>(dstCursor, gabi::load<u32>(srcCursor)); dstCursor += 4u; srcCursor += 4u;
    gabi::call<void>(0x021E29D0, arg3, arg4, arg5, arg6, arg7, dstCursor - 48u);
}

VERIFY(0x021E2FE4, initGlobalBuffer_021E2FE4);
