#include "paintsplash.h"
#include "g_globals.h"

struct Quad0251F3AC {
    be<u32> mWords[4];
};

static void copyQuadThrough022610EC_0251F3AC(Quad0251F3AC* source, u32 value)
{
    PAINTSPLASH_FUNC(0x0251F3AC, void, source, value);
    gabi::Local<Quad0251F3AC> copy;
    for (u32 i = 0; i < 4u; i++) copy->mWords[i] = source->mWords[i];
    u32 mapped = gabi::call<u32>(0x0226DBCC, copy.get());
    gabi::call<void>(0x022610EC, mapped, value);
    u32 flagObject = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::store<u32>(flagObject + 0x14u, 1u);
}

VERIFY(0x0251F3AC, copyQuadThrough022610EC_0251F3AC);
