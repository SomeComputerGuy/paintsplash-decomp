#include "paintsplash.h"

struct Vtable0239A318 {
    u8 _pad0x6C[0x6C];
    be<u32> mFunc0x6C;
    u8 _pad0x84[0x84 - 0x70];
    be<u32> mFunc0x84;
    u8 _pad0xCC[0xCC - 0x88];
    be<u32> mFunc0xCC;
};

struct Sub0239A318 {
    u8 _pad0x24[0x24];
    gptr<Vtable0239A318> mVtable0x24;
};

struct First0239A318 {
    u8 _pad0x20[0x20];
    be<u32> mField0x20;
};

struct Second0239A318 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct Self0239A318 {
    u8 _pad0xA8[0xA8];
    be<u32> mField0xA8;
    gptr<Sub0239A318> mSub0xAC;
};

PAINTSPLASH_OFFSET(Vtable0239A318, mFunc0x6C, 0x6C);
PAINTSPLASH_OFFSET(Vtable0239A318, mFunc0x84, 0x84);
PAINTSPLASH_OFFSET(Vtable0239A318, mFunc0xCC, 0xCC);
PAINTSPLASH_OFFSET(Sub0239A318, mVtable0x24, 0x24);
PAINTSPLASH_OFFSET(First0239A318, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Second0239A318, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Self0239A318, mField0xA8, 0xA8);
PAINTSPLASH_OFFSET(Self0239A318, mSub0xAC, 0xAC);

static void callThroughTable0239A318(Self0239A318* self, u32 unusedR4, u32 unusedR5, u32 value)
{
    PAINTSPLASH_FUNC(0x0239A318, void, self, unusedR4, unusedR5, value);
    if (self->mSub0xAC.get() == nullptr) return;
    if ((s32)self->mField0xA8 < 0) return;
    Sub0239A318* sub = self->mSub0xAC.get(); u32 firstFn = sub->mVtable0x24->mFunc0x84;
    First0239A318* first = gabi::call_ptr<First0239A318*>(firstFn, sub); sub = self->mSub0xAC.get(); u32 secondFn = sub->mVtable0x24->mFunc0x6C;
    Second0239A318* second = gabi::call_ptr<Second0239A318*>(secondFn, sub);
    u32 field0x14 = second->mField0x14; Sub0239A318* subAgain = self->mSub0xAC.get(); u32 field0xA8 = self->mField0xA8; Vtable0239A318* vtable = subAgain->mVtable0x24.get();
    u32 third = gabi::call<u32>(0x023C181C, field0x14, field0xA8, subAgain);
    u32 thirdFn = vtable->mFunc0xCC; u32 offset = first->mField0x20 + field0xA8 * 0x3Cu; gabi::call_ptr<void>(thirdFn, self->mSub0xAC.get(), offset, third, value);
}

VERIFY(0x0239A318, callThroughTable0239A318);
