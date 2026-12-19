#include "paintsplash.h"
#include "g_globals.h"

struct Quad02517C9C {
    be<u32> mWords[4];
};

static void copyQuadThrough02267654_02517C9C(Quad02517C9C* source, u32 value)
{
    PAINTSPLASH_FUNC(0x02517C9C, void, source, value);
    gabi::Local<Quad02517C9C> copy;
    for (u32 i = 0; i < 4u; i++) copy->mWords[i] = source->mWords[i];
    u32 mapped = gabi::call<u32>(0x0226DBCC, copy.get());
    gabi::call<void>(0x02267654, mapped, value);
    u32 flagObject = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::store<u32>(flagObject + 0x14u, 1u);
}

VERIFY(0x02517C9C, copyQuadThrough02267654_02517C9C);
