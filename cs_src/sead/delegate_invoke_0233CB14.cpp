#include "paintsplash.h"

struct MethodEntry0233CB14 {
    be<u32> mAdjustment;
    be<u32> mFunction;
};

struct MemberFunction0233CB14 {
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

struct Delegate0233CB14 {
    be<u32> mVtable;
    gptr<u8> mObject;
    MemberFunction0233CB14 mCallback;
};

PAINTSPLASH_OFFSET(Delegate0233CB14, mObject, 0x04);
PAINTSPLASH_OFFSET(Delegate0233CB14, mCallback, 0x08);
PAINTSPLASH_SIZE(MemberFunction0233CB14, 0x08);
PAINTSPLASH_OFFSET(MemberFunction0233CB14, mVirtualIndex, 0x02);
PAINTSPLASH_OFFSET(MemberFunction0233CB14, mVtableOffset, 0x06);
PAINTSPLASH_SIZE(MethodEntry0233CB14, 0x08);
PAINTSPLASH_OFFSET(MethodEntry0233CB14, mFunction, 0x04);
PAINTSPLASH_SIZE(Delegate0233CB14, 0x10);

static void invokeDelegate0233CB14(Delegate0233CB14* self)
{
    PAINTSPLASH_FUNC(0x0233CB14, void, self);
    u32 inR4 = gabi::cpu->r[4], inR5 = gabi::cpu->r[5], inR6 = gabi::cpu->r[6], inR7 = gabi::cpu->r[7], inR8 = gabi::cpu->r[8], inR9 = gabi::cpu->r[9], inR10 = gabi::cpu->r[10];
    u8* object = self->mObject + (inR4 - inR4);
    if (object != NULL) {
        s16 index = self->mCallback.mVirtualIndex;
        u8* adjusted = object + (s32)self->mCallback.mThisAdjustment + (s32)index - (s32)index;
        if (index < 0) {
            gabi::tail_ptr<void>(self->mCallback.mFunction, adjusted, inR4, inR5, inR6, inR7, inR8, inR9, (u32)(s32)self->mCallback.mThisAdjustment);
        } else if (index > 0) {
            auto tableSlot = reinterpret_cast<gptr<MethodEntry0233CB14>*>(adjusted + (s32)self->mCallback.mVtableOffset);
            MethodEntry0233CB14* table = *tableSlot;
            gabi::tail_ptr<void>(table[index].mFunction, adjusted, inR4, inR5, inR6, inR7, inR8, gabi::ea(table) + (u32)index * 8u, gabi::ea(table));
        }
    }
}

VERIFY(0x0233CB14, invokeDelegate0233CB14);
