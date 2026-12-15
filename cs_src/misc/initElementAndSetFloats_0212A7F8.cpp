#include "paintsplash.h"

struct Element0212A7F8 {
    u8 _pad0x330[0x330];
};

static void initElementAndSetFloats_0212A7F8(u8* base, u32 index, f32 firstValue, f32 secondValue)
{
    PAINTSPLASH_FUNC(0x0212A7F8, void, base, index, firstValue, secondValue);
    Element0212A7F8* entry = gabi::at<Element0212A7F8>(gabi::ea(base) + 0x18u + index * 0x330u);
    gabi::call<void>(0x0212A6D4u, entry);
    gabi::call<void>(0x02127434u, entry, firstValue);
    gabi::call<void>(0x0212A75Cu, entry, secondValue);
    gabi::call<void>(0x0212A7C0u, base, index, 0u);
}

VERIFY(0x0212A7F8, initElementAndSetFloats_0212A7F8);
