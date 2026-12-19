#include "paintsplash.h"
#include "g_globals.h"

struct Quad02518678 {
    be<u32> mWords[4];
};

static void copyQuadThrough02265304_02518678(Quad02518678* source, u32 value)
{
    PAINTSPLASH_FUNC(0x02518678, void, source, value);
    gabi::Local<Quad02518678> copy;
    for (u32 i = 0; i < 4u; i++) copy->mWords[i] = source->mWords[i];
    u32 mapped = gabi::call<u32>(0x0226DBCC, copy.get());
    gabi::call<void>(0x02265304, mapped, value);
    u32 flagObject = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::store<u32>(flagObject + 0x14u, 1u);
}

VERIFY(0x02518678, copyQuadThrough02265304_02518678);
