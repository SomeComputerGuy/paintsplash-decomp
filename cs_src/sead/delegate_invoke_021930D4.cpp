#include "paintsplash.h"

struct MethodEntry021930D4 {
    be<u32> mAdjustment;
    be<u32> mFunction;
};

struct MemberFunction021930D4 {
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

struct Delegate021930D4 {
    be<u32> mVtable;
    gptr<u8> mObject;
    MemberFunction021930D4 mCallback;
};

PAINTSPLASH_OFFSET(Delegate021930D4, mObject, 0x04);
PAINTSPLASH_OFFSET(Delegate021930D4, mCallback, 0x08);
PAINTSPLASH_SIZE(MemberFunction021930D4, 0x08);
PAINTSPLASH_OFFSET(MemberFunction021930D4, mVirtualIndex, 0x02);
PAINTSPLASH_OFFSET(MemberFunction021930D4, mVtableOffset, 0x06);
PAINTSPLASH_SIZE(MethodEntry021930D4, 0x08);
PAINTSPLASH_OFFSET(MethodEntry021930D4, mFunction, 0x04);
PAINTSPLASH_SIZE(Delegate021930D4, 0x10);

static void* invokeDelegate021930D4(Delegate021930D4* self)
{
    PAINTSPLASH_FUNC(0x021930D4, void*, self);
    u32 inR4 = gabi::cpu->r[4], inR5 = gabi::cpu->r[5], inR6 = gabi::cpu->r[6], inR7 = gabi::cpu->r[7], inR8 = gabi::cpu->r[8], inR9 = gabi::cpu->r[9], inR10 = gabi::cpu->r[10];
    u8* object = self->mObject + (inR4 - inR4);
    if (object != NULL) {
        s16 index = self->mCallback.mVirtualIndex;
        u8* adjusted = object + (s32)self->mCallback.mThisAdjustment + (s32)index - (s32)index;
        if (index < 0) {
            return gabi::tail_ptr<void*>(self->mCallback.mFunction, adjusted, inR4, inR5, (u32)(s32)self->mCallback.mThisAdjustment, (u32)(s32)index, inR8, gabi::ea(object), inR10);
        } else if (index > 0) {
            auto tableSlot = reinterpret_cast<gptr<MethodEntry021930D4>*>(adjusted + (s32)self->mCallback.mVtableOffset);
            MethodEntry021930D4* table = *tableSlot;
            return gabi::tail_ptr<void*>(table[index].mFunction, adjusted, inR4, inR5, (u32)(s32)self->mCallback.mThisAdjustment, (u32)(s32)index, (u32)(s32)self->mCallback.mVtableOffset, gabi::ea(object), inR10);
        }
    }
    return self;
}

VERIFY(0x021930D4, invokeDelegate021930D4);
