#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Part02289EE0);

struct Vec02289EE0 {
    be<f32> mFirst0x0;
    be<f32> mSecond0x4;
    be<f32> mThird0x8;
};

struct Object02289EE0 {
    u8 _pad0x18[0x18];
    be<f32> mField0x18;
    u8 _pad0xC0[0xC];
    be<f32> mField0x28;
    u8 _pad0xC1[0xC];
    be<f32> mField0x38;
};

PAINTSPLASH_OFFSET(Vec02289EE0, mFirst0x0, 0x0);
PAINTSPLASH_OFFSET(Vec02289EE0, mSecond0x4, 0x4);
PAINTSPLASH_OFFSET(Vec02289EE0, mThird0x8, 0x8);
PAINTSPLASH_OFFSET(Object02289EE0, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Object02289EE0, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Object02289EE0, mField0x38, 0x38);

static void combineObjects02289EE0(Object02289EE0* first, Object02289EE0* second)
{
    PAINTSPLASH_FUNC(0x02289EE0, void, first, second);
    gabi::Local<Vec02289EE0> firstVec;
    firstVec->mFirst0x0 = first->mField0x18.get(), firstVec->mSecond0x4 = first->mField0x28.get(), firstVec->mThird0x8 = first->mField0x38.get();
    gabi::Local<Vec02289EE0> secondVec;
    secondVec->mFirst0x0 = second->mField0x18.get(), secondVec->mSecond0x4 = second->mField0x28.get(), secondVec->mThird0x8 = second->mField0x38.get();
    gabi::call<void>(0x021E29D0, first, firstVec.get(), gabi::at<Part02289EE0>(gabi::ea(first) + 0xCu), second, secondVec.get(), gabi::at<Part02289EE0>(gabi::ea(second) + 0xCu));
}

VERIFY(0x02289EE0, combineObjects02289EE0);
