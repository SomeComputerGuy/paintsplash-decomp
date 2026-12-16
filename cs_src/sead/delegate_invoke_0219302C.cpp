#include "paintsplash.h"

struct MethodEntry0219302C {
    be<u32> mAdjustment;
    be<u32> mFunction;
};

struct MemberFunction0219302C {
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

struct Delegate0219302C {
    be<u32> mVtable;
    gptr<u8> mObject;
    MemberFunction0219302C mCallback;
};

PAINTSPLASH_OFFSET(Delegate0219302C, mObject, 0x04);
PAINTSPLASH_OFFSET(Delegate0219302C, mCallback, 0x08);
PAINTSPLASH_SIZE(MemberFunction0219302C, 0x08);
PAINTSPLASH_OFFSET(MemberFunction0219302C, mVirtualIndex, 0x02);
PAINTSPLASH_OFFSET(MemberFunction0219302C, mVtableOffset, 0x06);
PAINTSPLASH_SIZE(MethodEntry0219302C, 0x08);
PAINTSPLASH_OFFSET(MethodEntry0219302C, mFunction, 0x04);
PAINTSPLASH_SIZE(Delegate0219302C, 0x10);

static void* invokeDelegate0219302C(Delegate0219302C* self)
{
    PAINTSPLASH_FUNC(0x0219302C, void*, self);
    u32 inR4 = gabi::cpu->r[4], inR5 = gabi::cpu->r[5], inR6 = gabi::cpu->r[6], inR7 = gabi::cpu->r[7], inR8 = gabi::cpu->r[8], inR9 = gabi::cpu->r[9], inR10 = gabi::cpu->r[10];
    u8* object = self->mObject + (inR4 - inR4);
    if (object != NULL) {
        s16 index = self->mCallback.mVirtualIndex;
        u8* adjusted = object + (s32)self->mCallback.mThisAdjustment + (s32)index - (s32)index;
        if (index < 0) {
            return gabi::tail_ptr<void*>(self->mCallback.mFunction, adjusted, inR4, inR5, inR6, (u32)(s32)index, (u32)(s32)self->mCallback.mThisAdjustment, gabi::ea(object), inR10);
        } else if (index > 0) {
            auto tableSlot = reinterpret_cast<gptr<MethodEntry0219302C>*>(adjusted + (s32)self->mCallback.mVtableOffset);
            MethodEntry0219302C* table = *tableSlot;
            return gabi::tail_ptr<void*>(table[index].mFunction, adjusted, inR4, inR5, inR6, (u32)(s32)index, (u32)(s32)self->mCallback.mThisAdjustment, gabi::ea(object), (u32)(s32)self->mCallback.mVtableOffset);
        }
    }
    return self;
}

VERIFY(0x0219302C, invokeDelegate0219302C);
