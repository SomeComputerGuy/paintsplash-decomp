#include "paintsplash.h"

static void func_026EA228()
{
    PAINTSPLASH_FUNC(0x026EA228, void);
    gabi::call<void>(0x02745FEC, 0x1016EDD4, 0x200, 0x28, 0x026EAC40);
    gabi::call<void>(0x0274626C, 0x100CE538);
    gabi::call<void>(0x02745FEC, 0x10173DD4, 0x30, 0x28, 0x026EAC40);
    gabi::call<void>(0x0274626C, 0x100CE544);
    gabi::store<s32>(0x10175CACu, 0); gabi::store<s32>(0x10175CB0u, 0x10175CB0); gabi::store<s32>(0x10175CB4u, 0x10175CB0);
    gabi::call<void>(0x02745FEC, 0x10175CB8, 0x60, 0x2F4, 0x026E3D34);
    gabi::store<s8>(0x10174C54u, (s8)1);
    gabi::call<void>(0xC00046C0, 0x10174C28);
    gabi::call<void>(0x0274626C, 0x100CE550);
    gabi::store<s8>(0x10175C8Cu, (s8)1);
    gabi::call<void>(0xC00046C0, 0x10175C60);
    gabi::call<void>(0x0274626C, 0x100CE55C);
    gabi::store<s32>(0x10175C98u, 0x100AD50C); gabi::store<s32>(0x10175C9Cu, 0x100AD524); gabi::store<s32>(0x10175CA0u, 0x100AD53C); gabi::store<s32>(0x10175CA4u, 0x100AD554); gabi::store<s32>(0x10175CA8u, 0x100AD56C);
}

VERIFY(0x026EA228, func_026EA228);
