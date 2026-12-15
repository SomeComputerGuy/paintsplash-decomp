#include "paintsplash.h"

struct Element0212AE84 {
    u8 _pad0xF4[0xF4];
    be<u32> mField0xF4;
};

PAINTSPLASH_OFFSET(Element0212AE84, mField0xF4, 0xF4);

static void initElement0212AE84(u8* self, u32 index, u32 argument, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, f32 f8)
{
    PAINTSPLASH_FUNC(0x0212AE84, void, self, index, argument, f1, f2, f3, f4, f5, f6, f7, f8);
    u32 current = gabi::ea(self) + 0x18u + index * 0x330u;
    current = gabi::call<u32>(0x0212AD60, current);
    current = gabi::call<u32>(0x0212ADE0, current, f1, f2, f3);
    current = gabi::call<u32>(0x0212ADF0, current, f4);
    current = gabi::call<u32>(0x0212ADF8, current, f5);
    current = gabi::call<u32>(0x0212AE00, current, f6);
    current = gabi::call<u32>(0x0212AE08, current, f7);
    current = gabi::call<u32>(0x02124884, current, argument, f8);
    gabi::at<Element0212AE84>(current)->mField0xF4 = 0x16u;
    gabi::call<void>(0x0212A7C0, self, index, 0u);
}

VERIFY(0x0212AE84, initElement0212AE84);
