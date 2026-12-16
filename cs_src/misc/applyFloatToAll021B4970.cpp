#include "paintsplash.h"

struct Pair021B4970 {
    be<u32> mFirst0x0;
    be<u32> mSecond0x4;
};

struct Obj021B4970 {
    u8 _pad0x204[0x204];
    be<u32> mFlags0x204;
};

struct Self021B4970 {
    u8 _pad0x2BB4[0x2BB4];
    be<u32> mEntries0x2BB4;
    u8 _pad0x3414[0x3414 - 0x2BB8];
    be<s32> mCount0x3414;
};

PAINTSPLASH_OFFSET(Pair021B4970, mFirst0x0, 0x0);
PAINTSPLASH_OFFSET(Pair021B4970, mSecond0x4, 0x4);
PAINTSPLASH_OFFSET(Obj021B4970, mFlags0x204, 0x204);
PAINTSPLASH_OFFSET(Self021B4970, mEntries0x2BB4, 0x2BB4);
PAINTSPLASH_OFFSET(Self021B4970, mCount0x3414, 0x3414);

static void applyFloatToAll021B4970(Self021B4970* self, Pair021B4970* arg2, u32 arg3, f32 value)
{
    PAINTSPLASH_FUNC(0x021B4970, void, self, arg2, arg3, value);
    if ((arg2->mFirst0x0 | arg2->mSecond0x4) != 0 &&
        gabi::call<s32>(0x02414A40, arg2) != 0) {
        gabi::call<void>(0x021C091C,
                         gabi::call<u32>(0x021349C0, gabi::call<u32>(0x02414A40, arg2)), arg3, value);
        return;
    }
    u32 base = gabi::ea(self);
    s32 count = self->mCount0x3414;
    s32 i = 0;
    if (!(i < count)) {
        return;
    }
    for (;;) {
        u32 element = gabi::at<be<u32>>(base + 0x2BB4u + (u32)i * 4u)->get();
        if (element != 0) {
            Obj021B4970* obj = gabi::at<Obj021B4970>(gabi::call<u32>(0x021349C0, element));
            u32 flags = obj->mFlags0x204;
            if ((flags & 0x80u) == 0 && (flags & 0x40000u) == 0) {
                gabi::call<void>(0x021C091C, obj, arg3, value);
            }
            count = self->mCount0x3414;
        }
        i++;
        if (!(i < count)) {
            break;
        }
    }
}

VERIFY(0x021B4970, applyFloatToAll021B4970);
