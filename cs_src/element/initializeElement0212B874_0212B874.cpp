#include "paintsplash.h"

struct U32Pair0212B874 {
    be<u32> mFirst;
    be<u32> mSecond;
};

struct StackPair0212B874 {
    be<u32> mFirst;
    be<u32> mSecond;
    be<u32> mField0x8;
    be<u32> mField0xC;
};


struct StackArgs0212B874 {
    StackPair0212B874 mFirst;
    StackPair0212B874 mSecond;
    u8 _pad0x20[0x10];
};

struct Element0212B874 {
    u8 _pad0xF4[0xF4];
    be<u32> mField0xF4;
};

struct Container0212B874 {
    u8 _pad0x18[0x18];
};

PAINTSPLASH_OFFSET(StackPair0212B874, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Element0212B874, mField0xF4, 0xF4);
PAINTSPLASH_OFFSET(Container0212B874, _pad0x18, 0x0);

static void initializeElement0212B874(Container0212B874* container, u32 index, U32Pair0212B874* firstPair, U32Pair0212B874* secondPair, f32 firstScale, f32 secondScale)
{
    PAINTSPLASH_FUNC(0x0212B874, void, container, index, firstPair, secondPair, firstScale, secondScale);
    Element0212B874* element = gabi::at<Element0212B874>(gabi::ea(container) + 0x18u + index * 0x330u);
    gabi::Local<StackArgs0212B874> args;
    u32 initial = gabi::call<u32>(0x0212B7F4, element);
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

VERIFY(0x0212B874, initializeElement0212B874);
