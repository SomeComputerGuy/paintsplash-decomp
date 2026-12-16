#include "paintsplash.h"

struct MethodEntry022F1CE4 {
    be<u32> mAdjustment;
    be<u32> mFunction;
};

struct MemberFunction022F1CE4 {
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

struct Delegate022F1CE4 {
    be<u32> mVtable;
    gptr<u8> mObject;
    MemberFunction022F1CE4 mCallback;
};

PAINTSPLASH_OFFSET(Delegate022F1CE4, mObject, 0x04);
PAINTSPLASH_OFFSET(Delegate022F1CE4, mCallback, 0x08);
PAINTSPLASH_SIZE(MemberFunction022F1CE4, 0x08);
PAINTSPLASH_OFFSET(MemberFunction022F1CE4, mVirtualIndex, 0x02);
PAINTSPLASH_OFFSET(MemberFunction022F1CE4, mVtableOffset, 0x06);
PAINTSPLASH_SIZE(MethodEntry022F1CE4, 0x08);
PAINTSPLASH_OFFSET(MethodEntry022F1CE4, mFunction, 0x04);
PAINTSPLASH_SIZE(Delegate022F1CE4, 0x10);

static void invokeDelegate022F1CE4(Delegate022F1CE4* self)
{
    PAINTSPLASH_FUNC(0x022F1CE4, void, self);
    u32 inR4 = gabi::cpu->r[4], inR5 = gabi::cpu->r[5], inR6 = gabi::cpu->r[6], inR7 = gabi::cpu->r[7], inR8 = gabi::cpu->r[8], inR9 = gabi::cpu->r[9], inR10 = gabi::cpu->r[10];
    u8* object = self->mObject + (inR4 - inR4);
    if (object != NULL) {
        s16 index = self->mCallback.mVirtualIndex;
        u8* adjusted = object + (s32)self->mCallback.mThisAdjustment + (s32)index - (s32)index;
        if (index < 0) {
            gabi::tail_ptr<void>(self->mCallback.mFunction, adjusted, inR4, inR5, inR6, inR7, (u32)(s32)index, inR9, (u32)self->mCallback.mFunction);
        } else if (index > 0) {
            auto tableSlot = reinterpret_cast<gptr<MethodEntry022F1CE4>*>(adjusted + (s32)self->mCallback.mVtableOffset);
            MethodEntry022F1CE4* table = *tableSlot;
            gabi::tail_ptr<void>(table[index].mFunction, adjusted, inR4, inR5, inR6, inR7, (u32)(s32)index, gabi::ea(table) + (u32)index * 8u, (u32)table[index].mFunction);
        }
    }
}

VERIFY(0x022F1CE4, invokeDelegate022F1CE4);
