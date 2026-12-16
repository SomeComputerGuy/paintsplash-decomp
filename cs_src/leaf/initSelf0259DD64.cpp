#include "paintsplash.h"

struct Self0259DD64 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
    u8 _pad0x10[8];
    be<u32> mField0x18;
    u8 _pad0x1C[0x14];
    be<u32> mSub0x30;
    be<u32> mSubData0x34;
    be<u32> mSub0x38;
    be<u32> mSubData0x3C;
};

PAINTSPLASH_OFFSET(Self0259DD64, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Self0259DD64, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Self0259DD64, mSub0x30, 0x30);
PAINTSPLASH_OFFSET(Self0259DD64, mSubData0x34, 0x34);
PAINTSPLASH_OFFSET(Self0259DD64, mSub0x38, 0x38);
PAINTSPLASH_OFFSET(Self0259DD64, mSubData0x3C, 0x3C);

static void callVirtual3C0259DD64(u32 object, u32 argR4, u32 argR5)
{
    u32 inner = gabi::load<u32>(object + 0x10u);
    u32 fn = gabi::load<u32>(inner + 0x3Cu);
    gabi::call_ptr<void>(fn, object, argR4, argR5);
}

static u32 initSelf0259DD64(u32 selfEa, u32 argR4, u32 argR5)
{
    PAINTSPLASH_FUNC(0x0259DD64, u32, selfEa, argR4, argR5);
    if (selfEa == 0) {
        selfEa = gabi::call<u32>(0x02413DAC, 0x40u);
        if (selfEa == 0) return selfEa;
    }
    Self0259DD64* self = gabi::at<Self0259DD64>(selfEa);
    gabi::call<void>(0x0259D7AC, selfEa, argR4, argR5);
    self->mField0xC = 0x100867BCu, self->mField0x18 = 0x1008682Cu;
    u32 sub = gabi::call<u32>(0x02413DAC, 0x8Cu);
    if (sub != 0) sub = gabi::call<u32>(0x026ED8E8, sub);
    self->mSub0x30 = sub;
    u32 made = gabi::call<u32>(0x026ED554, sub);
    u32 data = gabi::call<u32>(0x025BFD04, argR4, made, 0x40u);
    self->mSubData0x34 = data;
    callVirtual3C0259DD64(self->mSub0x30, data, made);
    sub = gabi::call<u32>(0x02413DAC, 0x8Cu);
    if (sub != 0) sub = gabi::call<u32>(0x026ED8E8, sub);
    self->mSub0x38 = sub;
    made = gabi::call<u32>(0x026ED554, sub);
    u32 data2 = gabi::call<u32>(0x025BFD04, argR4, made, 0x40u);
    self->mSubData0x3C = data2;
    callVirtual3C0259DD64(self->mSub0x38, data2, made);
    return selfEa;
}

VERIFY(0x0259DD64, initSelf0259DD64);
