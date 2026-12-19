#include "paintsplash.h"
#include "g_globals.h"

struct Vec021CA698 {
    be<f32> mX0x0;
    be<f32> mY0x4;
    be<f32> mZ0x8;
};

PAINTSPLASH_OFFSET(Vec021CA698, mY0x4, 0x4);
PAINTSPLASH_OFFSET(Vec021CA698, mZ0x8, 0x8);

static f32 initVec021CA698(u32 embeddedAddr, f32 value)
{
    u32 addr = embeddedAddr;
    if (addr == 0u) {
        addr = gabi::call<u32>(0x02413DAC, 0xCu);
        if (addr == 0u) return value;
    }
    Vec021CA698* vec = gabi::at<Vec021CA698>(addr);
    vec->mY0x4 = value; vec->mX0x0 = value; vec->mZ0x8 = value;
    return value;
}

static u32 initObject021CA698(u32 selfAddr)
{
    PAINTSPLASH_FUNC(0x021CA698, u32, selfAddr);
    if (selfAddr == 0u) {
        selfAddr = gabi::call<u32>(0x02413DAC, 0xCCu);
        if (selfAddr == 0u) return selfAddr;
    }
    f32 secondValue = initVec021CA698(selfAddr + 0xB4u, g_10021B4C.get());
    initVec021CA698(selfAddr + 0xC0u, secondValue);
    return selfAddr;
}

VERIFY(0x021CA698, initObject021CA698);
