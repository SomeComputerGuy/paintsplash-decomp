#include "paintsplash.h"

static u32 registerNamedObject_0205156C(u32 self, u32 arg4, u32 arg5, u32 arg6)
{
    PAINTSPLASH_FUNC(0x0205156C, u32, self, arg4, arg5, arg6);
    if ((s32)gabi::call<u32>(0x02050AE8, self) < 0) return 0u;
    gabi::store<u32>(gabi::load<u32>(self + 0x30u) + 8u, arg4);
    gabi::store<u16>(gabi::load<u32>(self + 0x30u) + 0x18u, (u16)arg5);
    u32 mgr = gabi::load<u32>(self + 0x30u);
    gabi::store<u8>(mgr + 0x10u, (u8)arg6);
    gabi::store<u8>(mgr + 0x12u, 0u);
    gabi::store<u8>(mgr + 0x11u, 0u);
    gabi::store<u8>(mgr + 0x13u, 0u);
    u32 tbl = (((arg4 << 4) | (arg4 >> 28)) & 0xFFFFFFF0u) + 0x10000000u + 0x51E0u;
    u32 tblW = gabi::load<u32>(tbl + 4u);
    u32 eidx = ((tblW << 2) | (tblW >> 30)) & 0xFFFFFFFCu;
    gabi::store<u32>(gabi::load<u32>(self + 0x30u) + 0x20u, gabi::load<u32>(eidx + 0x10000000u + 0x518Cu));
    gabi::store<u32>(gabi::load<u32>(self + 0x30u) + 0x24u, gabi::load<u32>(tbl + 8u));
    return gabi::load<u32>(gabi::load<u32>(self + 0x30u) + 0x24u);
}

VERIFY(0x0205156C, registerNamedObject_0205156C);
