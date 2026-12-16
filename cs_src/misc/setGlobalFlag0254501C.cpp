#include "paintsplash.h"

static const u32 globalAddress0254501C = 0x100B5EE8;
static const u32 holderAddress0254501C = 0x100B5F3C;

static void setGlobalFlag0254501C(u32 self)
{
    PAINTSPLASH_FUNC(0x0254501C, void, self);
    u32 first = gabi::call<u32>(0x0211E564, self), global = gabi::load<u32>(globalAddress0254501C);
    u32 result = gabi::call<u32>(0x023E0D90, global, first);
    u32 flag = 1;
    if (result != 0) {
        u32 second = gabi::call<u32>(0x0211E564, self), globalAgain = gabi::load<u32>(globalAddress0254501C);
        u32 secondResult = gabi::call<u32>(0x023E0DCC, globalAgain, second);
        flag = secondResult != 0 ? 1u : 0u;
    }
    u32 holder = gabi::load<u32>(holderAddress0254501C);
    u32 target = gabi::call<u32>(0x0211CF98, holder);
    gabi::store<u32>(target + 0x14u, flag);
}

VERIFY(0x0254501C, setGlobalFlag0254501C);
