#include "paintsplash.h"

struct FlaggedListSelf021B44EC {
    u8 _pad0x2BB4[0x2BB4];
    be<u32> mEntry0x2BB4;
    u8 _padCount[0x3414 - 0x2BB8];
    be<u32> mCount0x3414;
};

struct FlaggedObject021B44EC {
    u8 _pad0x204[0x204];
    be<u32> mFlags0x204;
};

struct FlaggedParam021B44EC {
    be<u32> mFirst;
    be<u32> mSecond;
};

PAINTSPLASH_OFFSET(FlaggedListSelf021B44EC, mEntry0x2BB4, 0x2BB4);
PAINTSPLASH_OFFSET(FlaggedListSelf021B44EC, mCount0x3414, 0x3414);
PAINTSPLASH_OFFSET(FlaggedObject021B44EC, mFlags0x204, 0x204);

static void applyToFlaggedEntries_021B44EC(FlaggedListSelf021B44EC* self, FlaggedParam021B44EC* param, f32 scale)
{
    PAINTSPLASH_FUNC(0x021B44EC, void, self, param, scale);
    if ((param->mFirst.get() | param->mSecond.get()) != 0 && (s32)gabi::call<u32>(0x02414A40, param) != 0) {
        u32 object = gabi::call<u32>(0x021349C0, gabi::call<u32>(0x02414A40, param));
        gabi::call<void>(0x021BC970, object, scale);
        return;
    }
    u32 index = 0;
    if ((s32)index >= (s32)self->mCount0x3414.get())
        return;
    u32 selfAddr = gabi::ea(self);
    do {
        u32 entry = gabi::at<be<u32>>(selfAddr + 0x2BB4u + index * 4u)[0];
        if (entry != 0) {
            u32 objectAddr = gabi::call<u32>(0x021349C0, entry);
            u32 flags = gabi::at<FlaggedObject021B44EC>(objectAddr)->mFlags0x204.get();
            if ((flags & 0x80u) == 0 && (flags & 0x40000u) == 0)
                gabi::call<void>(0x021BC970, objectAddr, scale);
        }
        ++index;
    } while ((s32)index < (s32)self->mCount0x3414.get());
}

VERIFY(0x021B44EC, applyToFlaggedEntries_021B44EC);
