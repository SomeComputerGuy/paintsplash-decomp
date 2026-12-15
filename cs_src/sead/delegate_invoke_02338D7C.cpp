#include "paintsplash.h"

struct MethodEntry02338D7C {
    be<u32> mAdjustment;
    be<u32> mFunction;
};

struct MemberFunction02338D7C {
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

struct Delegate02338D7C {
    be<u32> mVtable;
    gptr<u8> mObject;
    MemberFunction02338D7C mCallback;
};

PAINTSPLASH_OFFSET(Delegate02338D7C, mObject, 0x04);
PAINTSPLASH_OFFSET(Delegate02338D7C, mCallback, 0x08);
PAINTSPLASH_SIZE(MemberFunction02338D7C, 0x08);
PAINTSPLASH_OFFSET(MemberFunction02338D7C, mVirtualIndex, 0x02);
PAINTSPLASH_OFFSET(MemberFunction02338D7C, mVtableOffset, 0x06);
PAINTSPLASH_SIZE(MethodEntry02338D7C, 0x08);
PAINTSPLASH_OFFSET(MethodEntry02338D7C, mFunction, 0x04);
PAINTSPLASH_SIZE(Delegate02338D7C, 0x10);

static void invokeDelegate02338D7C(Delegate02338D7C* self)
{
    PAINTSPLASH_FUNC(0x02338D7C, void, self);
    u8* object = self->mObject;
    if (object != NULL) {
        s16 index = self->mCallback.mVirtualIndex;
        if (index < 0) {
            gabi::tail_ptr<void>(self->mCallback.mFunction, object + (s32)self->mCallback.mThisAdjustment);
        } else if (index > 0) {
            u8* adjusted = object + (s32)self->mCallback.mThisAdjustment;
            auto tableSlot = reinterpret_cast<gptr<MethodEntry02338D7C>*>(adjusted + (s32)self->mCallback.mVtableOffset);
            MethodEntry02338D7C* table = *tableSlot;
            gabi::tail_ptr<void>(table[index].mFunction, adjusted);
        }
    }
}

VERIFY(0x02338D7C, invokeDelegate02338D7C);
