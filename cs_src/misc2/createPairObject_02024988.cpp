#include "paintsplash.h"

struct Vtable02024988 {
    u8 _pad0xC[0xC];
    gfn mSlot0xC;
    u8 _pad0x1C[0x1C];
    gfn mSlot0x2C;
    u8 _pad0x54[0x54];
    gfn mSlot0x84;
};

struct FuncHolder02024988 {
    u8 _pad0x244[0x244];
    gfn mFunc0x244;
};

struct ArgObject02024988 {
    gptr<Vtable02024988> mVtable0x0;
};

struct CreatedObject02024988 {
    gptr<FuncHolder02024988> mFirst0x0;
};

struct ResultObject02024988 {
    gptr<Vtable02024988> mVtable0x0;
};

struct PairObject02024988 {
    gptr<ArgObject02024988> mFirst0x0;
    gptr<ArgObject02024988> mSecond0x4;
    be<u32> mResult0x8;
};

PAINTSPLASH_OFFSET(Vtable02024988, mSlot0xC, 0xC);
PAINTSPLASH_OFFSET(Vtable02024988, mSlot0x2C, 0x2C);
PAINTSPLASH_OFFSET(Vtable02024988, mSlot0x84, 0x84);
PAINTSPLASH_OFFSET(FuncHolder02024988, mFunc0x244, 0x244);
PAINTSPLASH_OFFSET(ArgObject02024988, mVtable0x0, 0);
PAINTSPLASH_OFFSET(CreatedObject02024988, mFirst0x0, 0);
PAINTSPLASH_OFFSET(ResultObject02024988, mVtable0x0, 0);
PAINTSPLASH_OFFSET(PairObject02024988, mFirst0x0, 0);
PAINTSPLASH_OFFSET(PairObject02024988, mSecond0x4, 4);
PAINTSPLASH_OFFSET(PairObject02024988, mResult0x8, 8);

static PairObject02024988* createPairObject_02024988(PairObject02024988* self, ArgObject02024988* first, ArgObject02024988* second)
{
    PAINTSPLASH_FUNC(0x02024988, PairObject02024988*, self, first, second);
    if (!self) {
        self = gabi::call<PairObject02024988*>(0x02413DAC, 12u);
        if (!self) return self;
    }
    self->mFirst0x0 = first, self->mSecond0x4 = second;
    gabi::call_ptr<u32>(second->mVtable0x0->mSlot0x2C.get(), second);
    ArgObject02024988* secondAgain = self->mSecond0x4.get();
    CreatedObject02024988* created = gabi::call_ptr<CreatedObject02024988*>(secondAgain->mVtable0x0->mSlot0xC.get(), secondAgain);
    ArgObject02024988* secondThird = self->mSecond0x4.get();
    u32 slot84 = secondThird->mVtable0x0->mSlot0x84.get(); FuncHolder02024988* funcHolder = created->mFirst0x0.get();
    u32 thirdResult = gabi::call_ptr<u32>(slot84, secondThird, 0u);
    u32 func = funcHolder->mFunc0x244.get();
    u32 result = gabi::call_ptr<u32>(func, created, self->mFirst0x0.get(), thirdResult);
    self->mResult0x8 = result;
    if (result != 0u) {
        ResultObject02024988* resultObject = gabi::at<ResultObject02024988>(result);
        gabi::call_ptr<void>(resultObject->mVtable0x0->mSlot0xC.get(), resultObject);
    }
    return self;
}

VERIFY(0x02024988, createPairObject_02024988);
