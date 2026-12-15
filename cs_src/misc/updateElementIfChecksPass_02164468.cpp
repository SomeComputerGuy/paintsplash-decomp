#include "paintsplash.h"

struct Element02164468 {
    u8 _pad0x110[0x110];
    be<u32> mField0x110;
    be<u32> mField0x114;
    u8 _pad0x118[0x8];
    be<u32> mField0x120;
    be<u8> mField0x124;
};

struct Source02164468 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

struct Self02164468 {
    u8 _pad0x5840[0x5840];
    be<u32> mField0x5840;
};

PAINTSPLASH_OFFSET(Element02164468, mField0x110, 0x110);
PAINTSPLASH_OFFSET(Element02164468, mField0x120, 0x120);
PAINTSPLASH_OFFSET(Element02164468, mField0x124, 0x124);
PAINTSPLASH_OFFSET(Self02164468, mField0x5840, 0x5840);

static void updateElementIfChecksPass_02164468(Self02164468* self, s32 index, Source02164468* source, s32 value, u32 byte)
{
    PAINTSPLASH_FUNC(0x02164468, void, self, index, source, value, byte);
    if (index == -1)
        return;
    Element02164468* element = gabi::at<Element02164468>(gabi::ea(self) + 0x1B8u + (u32)index * 0x130u);
    if (gabi::call<u32>(0x0215F71C, element) == 0)
        return;
    if ((source->mField0x0.get() | source->mField0x4.get()) == 0)
        return;
    if (gabi::call<Source02164468*>(0x02414A40, source) == nullptr)
        return;
    if (value == -1)
        return;
    element->mField0x110 = source->mField0x0.get(), element->mField0x114 = source->mField0x4.get(),
    element->mField0x120 = (u32)value, element->mField0x124 = (u8)byte, self->mField0x5840 += 1;
}

VERIFY(0x02164468, updateElementIfChecksPass_02164468);
