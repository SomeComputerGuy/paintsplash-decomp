#include "paintsplash.h"

struct MethodEntry0220D5A0 {
    be<u32> mAdjustment;
    be<u32> mFunction;
};

struct MemberFunction0220D5A0 {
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

struct Delegate0220D5A0 {
    be<u32> mVtable;
    gptr<u8> mObject;
    MemberFunction0220D5A0 mCallback;
};

PAINTSPLASH_OFFSET(Delegate0220D5A0, mObject, 0x04);
PAINTSPLASH_OFFSET(Delegate0220D5A0, mCallback, 0x08);
PAINTSPLASH_SIZE(MemberFunction0220D5A0, 0x08);
PAINTSPLASH_OFFSET(MemberFunction0220D5A0, mVirtualIndex, 0x02);
PAINTSPLASH_OFFSET(MemberFunction0220D5A0, mVtableOffset, 0x06);
PAINTSPLASH_SIZE(MethodEntry0220D5A0, 0x08);
PAINTSPLASH_OFFSET(MethodEntry0220D5A0, mFunction, 0x04);
PAINTSPLASH_SIZE(Delegate0220D5A0, 0x10);

static void invokeDelegate0220D5A0(Delegate0220D5A0* self)
{
    PAINTSPLASH_FUNC(0x0220D5A0, void, self);
    u8* object = self->mObject;
    if (object != NULL) {
        s16 index = self->mCallback.mVirtualIndex;
        if (index < 0) {
            gabi::tail_ptr<void>(self->mCallback.mFunction, object + (s32)self->mCallback.mThisAdjustment);
        } else if (index > 0) {
            u8* adjusted = object + (s32)self->mCallback.mThisAdjustment;
            auto tableSlot = reinterpret_cast<gptr<MethodEntry0220D5A0>*>(adjusted + (s32)self->mCallback.mVtableOffset);
            MethodEntry0220D5A0* table = *tableSlot;
            gabi::tail_ptr<void>(table[index].mFunction, adjusted);
        }
    }
}

VERIFY(0x0220D5A0, invokeDelegate0220D5A0);
