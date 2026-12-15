#include "paintsplash.h"

struct MethodEntry021EF3A8 {
    be<u32> mAdjustment;
    be<u32> mFunction;
};

struct MemberFunction021EF3A8 {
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

struct Delegate021EF3A8 {
    be<u32> mVtable;
    gptr<u8> mObject;
    MemberFunction021EF3A8 mCallback;
};

PAINTSPLASH_OFFSET(Delegate021EF3A8, mObject, 0x04);
PAINTSPLASH_OFFSET(Delegate021EF3A8, mCallback, 0x08);
PAINTSPLASH_SIZE(MemberFunction021EF3A8, 0x08);
PAINTSPLASH_OFFSET(MemberFunction021EF3A8, mVirtualIndex, 0x02);
PAINTSPLASH_OFFSET(MemberFunction021EF3A8, mVtableOffset, 0x06);
PAINTSPLASH_SIZE(MethodEntry021EF3A8, 0x08);
PAINTSPLASH_OFFSET(MethodEntry021EF3A8, mFunction, 0x04);
PAINTSPLASH_SIZE(Delegate021EF3A8, 0x10);

static void invokeDelegate021EF3A8(Delegate021EF3A8* self)
{
    PAINTSPLASH_FUNC(0x021EF3A8, void, self);
    u8* object = self->mObject;
    if (object != NULL) {
        s16 index = self->mCallback.mVirtualIndex;
        if (index < 0) {
            gabi::tail_ptr<void>(self->mCallback.mFunction, object + (s32)self->mCallback.mThisAdjustment);
        } else if (index > 0) {
            u8* adjusted = object + (s32)self->mCallback.mThisAdjustment;
            auto tableSlot = reinterpret_cast<gptr<MethodEntry021EF3A8>*>(adjusted + (s32)self->mCallback.mVtableOffset);
            MethodEntry021EF3A8* table = *tableSlot;
            gabi::tail_ptr<void>(table[index].mFunction, adjusted);
        }
    }
}

VERIFY(0x021EF3A8, invokeDelegate021EF3A8);
