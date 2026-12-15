#include "paintsplash.h"

struct Word0268D5C4 {
    be<u32> mField0x0;
};

struct Holder0268D5C4 {
    be<u32> mField0x0;
};

static void convertPair0268D5C4_0268D5C4(Holder0268D5C4* first, Holder0268D5C4* second, Holder0268D5C4* third, Holder0268D5C4* fourth, u32 fifth)
{
    PAINTSPLASH_FUNC(0x0268D5C4, void, first, second, third, fourth, fifth);
    gabi::Local<Word0268D5C4> local;
    u32 converted = gabi::call<u32>(0x0268147C, 0x40000000u, fifth, local.get());
    gabi::call<void>(0x02681504, (u32)first->mField0x0, (u32)second->mField0x0, converted, (u32)local->mField0x0, first, second);
    u32 secondConverted = gabi::call<u32>(0x0268147C, 0x40000000u, 2u - fifth, local.get());
    gabi::call<void>(0x02681504, (u32)third->mField0x0, (u32)fourth->mField0x0, secondConverted, (u32)local->mField0x0, third, fourth);
}

VERIFY(0x0268D5C4, convertPair0268D5C4_0268D5C4);
