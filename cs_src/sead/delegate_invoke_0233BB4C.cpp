#include "paintsplash.h"

struct MethodEntry0233BB4C {
    be<u32> mAdjustment;
    be<u32> mFunction;
};

struct MemberFunction0233BB4C {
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

struct Delegate0233BB4C {
    be<u32> mVtable;
    gptr<u8> mObject;
    MemberFunction0233BB4C mCallback;
};

PAINTSPLASH_OFFSET(Delegate0233BB4C, mObject, 0x04);
PAINTSPLASH_OFFSET(Delegate0233BB4C, mCallback, 0x08);
PAINTSPLASH_SIZE(MemberFunction0233BB4C, 0x08);
PAINTSPLASH_OFFSET(MemberFunction0233BB4C, mVirtualIndex, 0x02);
PAINTSPLASH_OFFSET(MemberFunction0233BB4C, mVtableOffset, 0x06);
PAINTSPLASH_SIZE(MethodEntry0233BB4C, 0x08);
PAINTSPLASH_OFFSET(MethodEntry0233BB4C, mFunction, 0x04);
PAINTSPLASH_SIZE(Delegate0233BB4C, 0x10);

static void invokeDelegate0233BB4C(Delegate0233BB4C* self)
{
    PAINTSPLASH_FUNC(0x0233BB4C, void, self);
    u32 inR4 = gabi::cpu->r[4], inR5 = gabi::cpu->r[5], inR6 = gabi::cpu->r[6], inR7 = gabi::cpu->r[7], inR8 = gabi::cpu->r[8], inR9 = gabi::cpu->r[9], inR10 = gabi::cpu->r[10];
    u8* object = self->mObject + (inR4 - inR4);
    if (object != NULL) {
        s16 index = self->mCallback.mVirtualIndex;
        u8* adjusted = object + (s32)self->mCallback.mThisAdjustment + (s32)index - (s32)index;
        if (index < 0) {
            gabi::tail_ptr<void>(self->mCallback.mFunction, adjusted, inR4, inR5, inR6, inR7, inR8, inR9, (u32)(s32)self->mCallback.mThisAdjustment);
        } else if (index > 0) {
            auto tableSlot = reinterpret_cast<gptr<MethodEntry0233BB4C>*>(adjusted + (s32)self->mCallback.mVtableOffset);
            MethodEntry0233BB4C* table = *tableSlot;
            gabi::tail_ptr<void>(table[index].mFunction, adjusted, inR4, inR5, inR6, inR7, inR8, gabi::ea(table) + (u32)index * 8u, gabi::ea(table));
        }
    }
}

VERIFY(0x0233BB4C, invokeDelegate0233BB4C);
