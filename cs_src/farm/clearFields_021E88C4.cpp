#include "paintsplash.h"

struct Self021E88C4 {
    u8 _opaque[0x20C];
};

PAINTSPLASH_SIZE(Self021E88C4, 0x20C);

static void clearField021E88C4(u32 base, u32 loadOffset, u32 clearOffset)
{
    u32 value = gabi::load<u32>(base + loadOffset);
    gabi::store<u32>(base + clearOffset, 0u);
    if ((s32)value != 0) {
        gabi::call<void>(0x024140A0u, value);
    }
}

static void clearFields021E88C4(Self021E88C4* self)
{
    PAINTSPLASH_FUNC(0x021E88C4, void, self);
    u32 base = gabi::ea(self);
    clearField021E88C4(base, 0x54u, 0x50u);
    clearField021E88C4(base, 0x58u, 0x54u);
    clearField021E88C4(base, 0x5Cu, 0x58u);
    clearField021E88C4(base, 0x60u, 0x5Cu);
    clearField021E88C4(base, 0x64u, 0x60u);
    clearField021E88C4(base, 0x68u, 0x64u);
    clearField021E88C4(base, 0x6Cu, 0x68u);
    u32 value74 = gabi::load<u32>(base + 0x74u);
    gabi::store<u32>(base + 0x6Cu, 0u);
    gabi::store<u32>(base + 0x70u, 0u);
    if ((s32)value74 != 0) {
        gabi::call<void>(0x024140A0u, value74);
    }
    clearField021E88C4(base, 0x1BCu, 0x74u);
    clearField021E88C4(base, 0x1C0u, 0x1BCu);
    u32 value1C4 = gabi::load<u32>(base + 0x1C4u);
    gabi::store<u32>(base + 0x1C0u, 0u);
    if ((s32)value1C4 != 0) {
        gabi::call<void>(0x0274616Cu, value1C4, 0xFFFFFFFFu, 0x18u, 0u, 1u, 0u);
    }
    gabi::store<u32>(base + 0x1C4u, 0u);
    gabi::call<void>(0x021E8870u, self);
    gabi::call<void>(0x0211F07Cu, base + 0x1C8u);
    gabi::call<void>(0x021DCA40u, base + 0x78u);
    u32 value208 = gabi::load<u32>(base + 0x208u);
    if ((s32)value208 != 0) {
        gabi::call<void>(0x024140A0u, value208);
    }
    gabi::store<u32>(base + 0x208u, 0u);
    gabi::store<u16>(base + 0x204u, 0u);
}

VERIFY(0x021E88C4, clearFields021E88C4);
