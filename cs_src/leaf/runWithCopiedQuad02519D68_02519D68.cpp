#include "paintsplash.h"
#include "g_globals.h"

struct QuadWords02519D68 {
    be<u32> mValues0x0[4];
};

PAINTSPLASH_OFFSET(QuadWords02519D68, mValues0x0, 0x0);

static void runWithCopiedQuad02519D68(QuadWords02519D68* source, u32 argument0, u32 argument1)
{
    PAINTSPLASH_FUNC(0x02519D68, void, source, argument0, argument1);
    u32 globalObject = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::Local<QuadWords02519D68> local;
    for (u32 i = 0u; i < 4u; i++) local->mValues0x0[i] = source->mValues0x0[i];
    u32 copied = gabi::call<u32>(0x0226DBCC, local.get());
    u32 first = gabi::call<u32>(0x0211E564, argument0);
    u32 second = gabi::call<u32>(0x0211E564, argument1);
    gabi::call<void>(0x02261F7C, copied, 0u, first, second);
    gabi::store<u32>(globalObject + 0x14u, 1u);
}

VERIFY(0x02519D68, runWithCopiedQuad02519D68);
