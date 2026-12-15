#include "paintsplash.h"

struct MethodEntry0241FEA4 {
    be<u32> mAdjustment;
    be<u32> mFunction;
};

struct MemberFunction0241FEA4 {
    be<s16> mThisAdjustment;
    be<s16> mVirtualIndex;
    union {
        be<u32> mFunction;
        struct {
            be<s16> mReserved;
            be<s16> mVtableOffset;
        };
    };
};

struct Delegate0241FEA4 {
    be<u32> mVtable;
    gptr<void> mObject;
    MemberFunction0241FEA4 mCallback;
};

PAINTSPLASH_SIZE(MemberFunction0241FEA4, 8);
PAINTSPLASH_OFFSET(MemberFunction0241FEA4, mVirtualIndex, 2);
PAINTSPLASH_OFFSET(MemberFunction0241FEA4, mVtableOffset, 6);
PAINTSPLASH_OFFSET(MethodEntry0241FEA4, mFunction, 4);
PAINTSPLASH_SIZE(MethodEntry0241FEA4, 8);
PAINTSPLASH_OFFSET(Delegate0241FEA4, mObject, 4);
PAINTSPLASH_OFFSET(Delegate0241FEA4, mCallback, 8);
PAINTSPLASH_SIZE(Delegate0241FEA4, 0x10);

static void* invokeDelegate_0241FEA4(Delegate0241FEA4* self)
{
    PAINTSPLASH_FUNC(0x0241FEA4, void*, self);
    void* object = self->mObject;
    u8* adjusted = object != nullptr ? static_cast<u8*>(object) + (s32)self->mCallback.mThisAdjustment : nullptr;
    if (object != nullptr && self->mCallback.mVirtualIndex < 0) {
        return gabi::tail_ptr<void*>(self->mCallback.mFunction, adjusted);
    }
    if (object != nullptr && self->mCallback.mVirtualIndex > 0) {
        auto tableSlot = reinterpret_cast<gptr<MethodEntry0241FEA4>*>(adjusted + (s32)self->mCallback.mVtableOffset);
        MethodEntry0241FEA4* table = *tableSlot;
        return gabi::tail_ptr<void*>(table[self->mCallback.mVirtualIndex].mFunction, adjusted);
    }
    return self;
}

VERIFY(0x0241FEA4, invokeDelegate_0241FEA4);
