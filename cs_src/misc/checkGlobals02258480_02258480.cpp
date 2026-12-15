#include "paintsplash.h"

static u32 checkGlobal02258480Instance(u32 globalAddr)
{
    u32 instance = gabi::load<u32>(globalAddr);
    if (instance == 0) {
        return 1;
    }
    if (gabi::call<u32>(0x022519D0, instance + 0xCu) == 0) {
        return 0;
    }
    return 2;
}

static u32 checkGlobals02258480_02258480()
{
    PAINTSPLASH_FUNC(0x02258480, u32);
    if (checkGlobal02258480Instance(0x100B5F0Cu) == 0) {
        return 0;
    }
    if (checkGlobal02258480Instance(0x100B5F00u) == 0) {
        return 0;
    }
    if (checkGlobal02258480Instance(0x100B5F18u) == 0) {
        return 0;
    }
    if (checkGlobal02258480Instance(0x100B5F04u) == 0) {
        return 0;
    }
    if (checkGlobal02258480Instance(0x100B5F10u) == 0) {
        return 0;
    }
    if (checkGlobal02258480Instance(0x100B5F14u) == 0) {
        return 0;
    }
    return 1;
}

VERIFY(0x02258480, checkGlobals02258480_02258480);
