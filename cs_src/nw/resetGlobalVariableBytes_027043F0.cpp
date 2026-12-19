#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static void resetGlobalVariableBytes_027043F0()
{
    PAINTSPLASH_FUNC(0x027043F0, void);
    gabi::store<u8>(0x10187908u, 0x7Fu);
    gabi::store<u8>(0x10187909u, 0x7Fu);
    gabi::store<u8>(0x1018790Au, 0x7Fu);
    gabi::store<u8>(0x1018790Bu, 0x7Fu);
    gabi::store<u8>(0x10187900u, 0x7Fu);
    gabi::store<u8>(0x10187901u, 0x7Fu);
    gabi::store<u8>(0x10187902u, 0x7Fu);
    gabi::store<u8>(0x10187903u, 0x7Fu);
    gabi::store<u8>(0x10187904u, 0x7Fu);
    gabi::store<u8>(0x1018790Cu, 0x7Fu);
}

VERIFY(0x027043F0, resetGlobalVariableBytes_027043F0);
