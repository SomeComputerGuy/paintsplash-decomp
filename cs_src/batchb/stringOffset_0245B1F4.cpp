#include "paintsplash.h"

static u32 rot24_0245B1F4(u32 v)
{
    return ((v << 24) | (v >> 8)) & 0x00FFFFFFu;
}

static u32 stringOffset0245B1F4(const u8* name, u32 arg2, u32 arg3)
{
    PAINTSPLASH_FUNC(0x0245B1F4, u32, name, arg2, arg3);
    u32 nameAddr = gabi::ea(name), flagAddr = 0x10133E6Cu, tableAddr = 0x10132014u, nw = 0, t0 = 0;
    u32 flag = gabi::load<u32>(flagAddr);
    if ((s32)flag == 0) {
        u32 w0 = rot24_0245B1F4(gabi::load<u32>(0x10049FD0u));
        gabi::store<u32>(tableAddr + 0u, w0), gabi::store<u32>(flagAddr, 1u), gabi::store<u32>(tableAddr + 4u, rot24_0245B1F4(gabi::load<u32>(0x10049FD4u))), gabi::store<u32>(tableAddr + 0xCu, rot24_0245B1F4(gabi::load<u32>(0x10049FDCu))), gabi::store<u32>(tableAddr + 8u, rot24_0245B1F4(gabi::load<u32>(0x10049FD8u)));
        nw = rot24_0245B1F4(gabi::load<u32>(nameAddr)), t0 = w0;
    } else {
        nw = (t0 = gabi::load<u32>(tableAddr), rot24_0245B1F4(gabi::load<u32>(nameAddr)));
    }
    u32 off = 0x9C40u;
    if (t0 == nw) {
        off = 0;
    } else if (gabi::load<u32>(tableAddr + 4u) == nw) {
        off = 0;
    } else if (gabi::load<u32>(tableAddr + 8u) == nw || gabi::load<u32>(tableAddr + 12u) == nw) {
        off = 0x4E20u;
    }
    s32 res = gabi::call<s32>(0x022214DC, tableAddr, name);
    if ((s32)res < 0)
        return 0xFFFFFFFFu;
    return (u32)res + arg3 * arg2 + off;
}

VERIFY(0x0245B1F4, stringOffset0245B1F4);
