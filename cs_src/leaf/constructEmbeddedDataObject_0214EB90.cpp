#include "paintsplash.h"

static void zeroEmbedded16_0214EB90(u32 embeddedAddr)
{
    u32 addr = embeddedAddr;
    if (addr == 0u) {
        addr = gabi::call<u32>(0x02413DAC, 0x10u);
        if (addr == 0u) return;
    }
    gabi::store<u32>(addr + 0x8u, 0u);
    gabi::store<u32>(addr + 0xCu, 0u);
    gabi::store<u32>(addr + 0x0u, 0u);
    gabi::store<u32>(addr + 0x4u, 0u);
}

static u32 constructEmbeddedDataObject_0214EB90(u32 selfAddr, u32 storedValue)
{
    PAINTSPLASH_FUNC(0x0214EB90, u32, selfAddr, storedValue);
    if (selfAddr == 0u) {
        selfAddr = gabi::call<u32>(0x02413DAC, 0x898u);
        if (selfAddr == 0u) return selfAddr;
    }
    gabi::call<void>(0x02130DFC, selfAddr);
    gabi::call<void>(0x02130248, selfAddr + 0x8u);
    gabi::store<u32>(selfAddr + 0x14u, storedValue);
    gabi::store<u32>(selfAddr + 0x4u, 0x1001A9A0u);
    gabi::store<u32>(selfAddr + 0xCu, 0x1001A9E0u);
    gabi::call<void>(0x0274D65C, 0u, 0x800u);
    zeroEmbedded16_0214EB90(selfAddr + 0x818u);
    zeroEmbedded16_0214EB90(selfAddr + 0x828u);
    zeroEmbedded16_0214EB90(selfAddr + 0x838u);
    zeroEmbedded16_0214EB90(selfAddr + 0x848u);
    zeroEmbedded16_0214EB90(selfAddr + 0x858u);
    zeroEmbedded16_0214EB90(selfAddr + 0x868u);
    zeroEmbedded16_0214EB90(selfAddr + 0x878u);
    gabi::store<u32>(selfAddr + 0x88Cu, 0u);
    gabi::store<u32>(selfAddr + 0x890u, 0u);
    gabi::store<u32>(selfAddr + 0x888u, 0u);
    gabi::call<void>(0x0214E678, selfAddr);
    return selfAddr;
}

VERIFY(0x0214EB90, constructEmbeddedDataObject_0214EB90);
