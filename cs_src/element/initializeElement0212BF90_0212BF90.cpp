#include "paintsplash.h"

struct U32Pair0212BF90 {
    be<u32> mFirst;
    be<u32> mSecond;
};

struct StackPair0212BF90 {
    be<u32> mFirst;
    be<u32> mSecond;
    be<u32> mField0x8;
    be<u32> mField0xC;
};


struct StackArgs0212BF90 {
    StackPair0212BF90 mFirst;
    StackPair0212BF90 mSecond;
    u8 _pad0x20[0x10];
};

struct Element0212BF90 {
    u8 _pad0xF4[0xF4];
    be<u32> mField0xF4;
};

struct Container0212BF90 {
    u8 _pad0x18[0x18];
};

PAINTSPLASH_OFFSET(StackPair0212BF90, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Element0212BF90, mField0xF4, 0xF4);
PAINTSPLASH_OFFSET(Container0212BF90, _pad0x18, 0x0);

static void initializeElement0212BF90(Container0212BF90* container, u32 index, U32Pair0212BF90* firstPair, U32Pair0212BF90* secondPair, f32 firstScale, f32 secondScale)
{
    PAINTSPLASH_FUNC(0x0212BF90, void, container, index, firstPair, secondPair, firstScale, secondScale);
    Element0212BF90* element = gabi::at<Element0212BF90>(gabi::ea(container) + 0x18u + index * 0x330u);
    gabi::Local<StackArgs0212BF90> args;
    u32 initial = gabi::call<u32>(0x0212BF10, element);
    u32 temp;
    temp = firstPair->mFirst;
    args->mFirst.mFirst = temp;
    temp = firstPair->mSecond;
    args->mFirst.mSecond = temp;
    temp = 0;
    args->mFirst.mField0x8 = temp;
    temp = 0;
    args->mFirst.mField0xC = temp;
    temp = secondPair->mFirst;
    args->mSecond.mFirst = temp;
    temp = secondPair->mSecond;
    args->mSecond.mSecond = temp;
    temp = 0;
    args->mSecond.mField0x8 = temp;
    temp = 0;
    args->mSecond.mField0xC = temp;
    u32 combined = gabi::call<u32>(0x02127410, initial, &args->mFirst, &args->mSecond);
    u32 intermediate = gabi::call<u32>(0x02127434, combined, firstScale);
    gabi::call<void>(0x0212A75C, intermediate, secondScale);
    temp = 0x16;
    element->mField0xF4 = temp;
    temp = 0;
    gabi::call<void>(0x0212A7C0, container, index, temp);
}

VERIFY(0x0212BF90, initializeElement0212BF90);
