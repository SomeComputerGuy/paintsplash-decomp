#include "paintsplash.h"

struct Delegate02637024 {
    u8 _pad0x4[0x4];
    be<u32> mObject0x4;
    be<s16> mThisAdjustment0x8;
    be<s16> mVirtualIndex0xA;
    be<u16> mFunctionHi0xC;
    be<s16> mVtableOffset0xE;
};

struct MethodEntry02637024 {
    u8 _pad0x4[0x4];
    be<u32> mFunction;
};

PAINTSPLASH_OFFSET(Delegate02637024, mObject0x4, 0x4);
PAINTSPLASH_OFFSET(Delegate02637024, mThisAdjustment0x8, 0x8);
PAINTSPLASH_OFFSET(Delegate02637024, mVirtualIndex0xA, 0xA);
PAINTSPLASH_OFFSET(Delegate02637024, mFunctionHi0xC, 0xC);
PAINTSPLASH_OFFSET(Delegate02637024, mVtableOffset0xE, 0xE);
PAINTSPLASH_OFFSET(MethodEntry02637024, mFunction, 0x4);

static void* invokeDelegate_02637024(Delegate02637024* self)
{
    PAINTSPLASH_FUNC(0x02637024, void*, self);
    u32 object = self->mObject0x4.get();
    if (object == 0) {
        return self;
    }
    s32 index = self->mVirtualIndex0xA.get();
    if (index == 0) {
        return self;
    }
    u32 adjusted = object + (u32)(s32)self->mThisAdjustment0x8.get();
    u32 target;
    if (((u32)index >> 31) != 0) {
        target = ((u32)self->mFunctionHi0xC.get() << 16) | (u32)(u16)self->mVtableOffset0xE.get();
    } else {
        u32 table = gabi::load<u32>(adjusted + (u32)(s32)self->mVtableOffset0xE.get());
        target = gabi::at<MethodEntry02637024>(table)[index].mFunction.get();
    }
    return gabi::tail_ptr<void*>(target, gabi::at<void>(adjusted));
}

VERIFY(0x02637024, invokeDelegate_02637024);
