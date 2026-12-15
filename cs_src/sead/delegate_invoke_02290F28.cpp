#include "paintsplash.h"

struct MethodEntry02290F28 {
    be<u32> mAdjustment;
    be<u32> mFunction;
};

struct MemberFunction02290F28 {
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

struct Delegate02290F28 {
    be<u32> mVtable;
    gptr<u8> mObject;
    MemberFunction02290F28 mCallback;
};

PAINTSPLASH_OFFSET(Delegate02290F28, mObject, 0x04);
PAINTSPLASH_OFFSET(Delegate02290F28, mCallback, 0x08);
PAINTSPLASH_SIZE(MemberFunction02290F28, 0x08);
PAINTSPLASH_OFFSET(MemberFunction02290F28, mVirtualIndex, 0x02);
PAINTSPLASH_OFFSET(MemberFunction02290F28, mVtableOffset, 0x06);
PAINTSPLASH_SIZE(MethodEntry02290F28, 0x08);
PAINTSPLASH_OFFSET(MethodEntry02290F28, mFunction, 0x04);
PAINTSPLASH_SIZE(Delegate02290F28, 0x10);

static void invokeDelegate02290F28(Delegate02290F28* self)
{
    PAINTSPLASH_FUNC(0x02290F28, void, self);
    u8* object = self->mObject;
    if (object != NULL) {
        s16 index = self->mCallback.mVirtualIndex;
        if (index < 0) {
            gabi::tail_ptr<void>(self->mCallback.mFunction, object + (s32)self->mCallback.mThisAdjustment);
        } else if (index > 0) {
            u8* adjusted = object + (s32)self->mCallback.mThisAdjustment;
            auto tableSlot = reinterpret_cast<gptr<MethodEntry02290F28>*>(adjusted + (s32)self->mCallback.mVtableOffset);
            MethodEntry02290F28* table = *tableSlot;
            gabi::tail_ptr<void>(table[index].mFunction, adjusted);
        }
    }
}

VERIFY(0x02290F28, invokeDelegate02290F28);
