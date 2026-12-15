#include "paintsplash.h"

struct MethodEntry02192FD8 {
    be<u32> mAdjustment;
    be<u32> mFunction;
};

struct MemberFunction02192FD8 {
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

struct Delegate02192FD8 {
    be<u32> mVtable;
    gptr<u8> mObject;
    MemberFunction02192FD8 mCallback;
};

PAINTSPLASH_OFFSET(Delegate02192FD8, mObject, 0x04);
PAINTSPLASH_OFFSET(Delegate02192FD8, mCallback, 0x08);
PAINTSPLASH_SIZE(MemberFunction02192FD8, 0x08);
PAINTSPLASH_OFFSET(MemberFunction02192FD8, mVirtualIndex, 0x02);
PAINTSPLASH_OFFSET(MemberFunction02192FD8, mVtableOffset, 0x06);
PAINTSPLASH_SIZE(MethodEntry02192FD8, 0x08);
PAINTSPLASH_OFFSET(MethodEntry02192FD8, mFunction, 0x04);
PAINTSPLASH_SIZE(Delegate02192FD8, 0x10);

static void* invokeDelegate02192FD8(Delegate02192FD8* self)
{
    PAINTSPLASH_FUNC(0x02192FD8, void*, self);
    u8* object = self->mObject;
    if (object != NULL) {
        s16 index = self->mCallback.mVirtualIndex;
        if (index < 0) {
            return gabi::tail_ptr<void*>(self->mCallback.mFunction, object + (s32)self->mCallback.mThisAdjustment);
        } else if (index > 0) {
            u8* adjusted = object + (s32)self->mCallback.mThisAdjustment;
            auto tableSlot = reinterpret_cast<gptr<MethodEntry02192FD8>*>(adjusted + (s32)self->mCallback.mVtableOffset);
            MethodEntry02192FD8* table = *tableSlot;
            return gabi::tail_ptr<void*>(table[index].mFunction, adjusted);
        }
    }
    return self;
}

VERIFY(0x02192FD8, invokeDelegate02192FD8);
