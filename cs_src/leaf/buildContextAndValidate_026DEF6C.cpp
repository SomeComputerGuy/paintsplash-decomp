#include "paintsplash.h"

struct VTable026DEF6C {
    u8 _pad0x14[0x14];
    be<u32> mSecondFn0x14;
    u8 _pad0x1C[0x1C];
    be<u32> mFirstFn0x34;
};

struct Handler026DEF6C {
    u8 _pad0x10[0x10];
    gptr<VTable026DEF6C> mVtable0x10;
};

struct BuiltRecord026DEF6C {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    u8 _pad0x8[8];
    be<u32> mFirstArg0x10;
    gptr<Handler026DEF6C> mHandler0x14;
    be<u32> mField0x18;
};

PAINTSPLASH_OFFSET(VTable026DEF6C, mSecondFn0x14, 0x14);
PAINTSPLASH_OFFSET(VTable026DEF6C, mFirstFn0x34, 0x34);
PAINTSPLASH_OFFSET(Handler026DEF6C, mVtable0x10, 0x10);
PAINTSPLASH_OFFSET(BuiltRecord026DEF6C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(BuiltRecord026DEF6C, mFirstArg0x10, 0x10);
PAINTSPLASH_OFFSET(BuiltRecord026DEF6C, mHandler0x14, 0x14);
PAINTSPLASH_OFFSET(BuiltRecord026DEF6C, mField0x18, 0x18);

static s32 buildContextAndValidate_026DEF6C(u32 firstArg, Handler026DEF6C* handler, u32 thirdArg)
{
    PAINTSPLASH_FUNC(0x026DEF6C, s32, firstArg, handler, thirdArg);
    u32 firstFn = gabi::load<u32>(gabi::load<u32>(gabi::ea(handler) + 0x10u) + 0x34u);
    if (gabi::call_ptr<s32>(firstFn, handler, thirdArg) == 0) {
        return 0;
    }
    u32 secondFn = gabi::load<u32>(gabi::load<u32>(gabi::ea(handler) + 0x10u) + 0x14u);
    if (gabi::call_ptr<s32>(secondFn, handler) == 0) {
        return 0;
    }
    u32 context = gabi::call<u32>(0x026D2DC4u); u32 recordAddress = gabi::call<u32>(0x026D3178u, context, 0x20u); BuiltRecord026DEF6C* record = gabi::at<BuiltRecord026DEF6C>(recordAddress); record->mField0x4 = 0x4Cu; record->mFirstArg0x10 = firstArg; record->mHandler0x14 = handler; record->mField0x18 = thirdArg;
    gabi::call<void>(0x026D2EC4u, context, recordAddress);
    return 1;
}

VERIFY(0x026DEF6C, buildContextAndValidate_026DEF6C);
