#include "paintsplash.h"

struct MethodEntry02193080 {
    be<u32> mAdjustment;
    be<u32> mFunction;
};

struct MemberFunction02193080 {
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

struct Delegate02193080 {
    be<u32> mVtable;
    gptr<u8> mObject;
    MemberFunction02193080 mCallback;
};

PAINTSPLASH_OFFSET(Delegate02193080, mObject, 0x04);
PAINTSPLASH_OFFSET(Delegate02193080, mCallback, 0x08);
PAINTSPLASH_SIZE(MemberFunction02193080, 0x08);
PAINTSPLASH_OFFSET(MemberFunction02193080, mVirtualIndex, 0x02);
PAINTSPLASH_OFFSET(MemberFunction02193080, mVtableOffset, 0x06);
PAINTSPLASH_SIZE(MethodEntry02193080, 0x08);
PAINTSPLASH_OFFSET(MethodEntry02193080, mFunction, 0x04);
PAINTSPLASH_SIZE(Delegate02193080, 0x10);

static void* invokeDelegate02193080(Delegate02193080* self)
{
    PAINTSPLASH_FUNC(0x02193080, void*, self);
    u32 inR4 = gabi::cpu->r[4], inR5 = gabi::cpu->r[5], inR6 = gabi::cpu->r[6], inR7 = gabi::cpu->r[7], inR8 = gabi::cpu->r[8], inR9 = gabi::cpu->r[9], inR10 = gabi::cpu->r[10];
    u8* object = self->mObject + (inR4 - inR4);
    if (object != NULL) {
        s16 index = self->mCallback.mVirtualIndex;
        u8* adjusted = object + (s32)self->mCallback.mThisAdjustment + (s32)index - (s32)index;
        if (index < 0) {
            return gabi::tail_ptr<void*>(self->mCallback.mFunction, adjusted, inR4, inR5, (u32)(s32)self->mCallback.mThisAdjustment, (u32)(s32)index, inR8, gabi::ea(object), inR10);
        } else if (index > 0) {
            auto tableSlot = reinterpret_cast<gptr<MethodEntry02193080>*>(adjusted + (s32)self->mCallback.mVtableOffset);
            MethodEntry02193080* table = *tableSlot;
            return gabi::tail_ptr<void*>(table[index].mFunction, adjusted, inR4, inR5, (u32)(s32)self->mCallback.mThisAdjustment, (u32)(s32)index, (u32)(s32)self->mCallback.mVtableOffset, gabi::ea(object), inR10);
        }
    }
    return self;
}

VERIFY(0x02193080, invokeDelegate02193080);
