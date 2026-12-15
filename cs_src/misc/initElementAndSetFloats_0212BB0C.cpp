#include "paintsplash.h"

struct Element0212BB0C {
    u8 _pad0x330[0x330];
};

static void initElementAndSetFloats_0212BB0C(u8* base, u32 index, f32 firstValue, f32 secondValue)
{
    PAINTSPLASH_FUNC(0x0212BB0C, void, base, index, firstValue, secondValue);
    Element0212BB0C* entry = gabi::at<Element0212BB0C>(gabi::ea(base) + 0x18u + index * 0x330u);
    gabi::call<void>(0x0212BA8Cu, entry);
    gabi::call<void>(0x02127434u, entry, firstValue);
    gabi::call<void>(0x0212A75Cu, entry, secondValue);
    gabi::call<void>(0x0212A7C0u, base, index, 0u);
}

VERIFY(0x0212BB0C, initElementAndSetFloats_0212BB0C);
