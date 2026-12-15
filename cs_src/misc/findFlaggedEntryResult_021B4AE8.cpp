#include "paintsplash.h"

struct FlaggedListSelf021B4AE8 {
    u8 _pad0x2BB4[0x2BB4];
    be<u32> mEntry0x2BB4;
    u8 _padCount[0x3414 - 0x2BB8];
    be<u32> mCount0x3414;
};

struct FlaggedObject021B4AE8 {
    u8 _pad0x204[0x204];
    be<u32> mFlags0x204;
};

struct FlaggedParam021B4AE8 {
    be<u32> mFirst;
    be<u32> mSecond;
};

PAINTSPLASH_OFFSET(FlaggedListSelf021B4AE8, mEntry0x2BB4, 0x2BB4);
PAINTSPLASH_OFFSET(FlaggedListSelf021B4AE8, mCount0x3414, 0x3414);
PAINTSPLASH_OFFSET(FlaggedObject021B4AE8, mFlags0x204, 0x204);

static u32 findFlaggedEntryResult_021B4AE8(FlaggedListSelf021B4AE8* self, FlaggedParam021B4AE8* param)
{
    PAINTSPLASH_FUNC(0x021B4AE8, u32, self, param);
    if ((param->mFirst.get() | param->mSecond.get()) != 0 && (s32)gabi::call<u32>(0x02414A40, param) != 0) {
        u32 object = gabi::call<u32>(0x021349C0, gabi::call<u32>(0x02414A40, param));
        return gabi::call<u32>(0x021C0A38, object);
    }
    u32 index = 0;
    if ((s32)index >= (s32)self->mCount0x3414.get())
        return 0x10020D5Cu;
    u32 selfAddr = gabi::ea(self);
    do {
        u32 entry = gabi::at<be<u32>>(selfAddr + 0x2BB4u + index * 4u)[0];
        if (entry != 0) {
            u32 objectAddr = gabi::call<u32>(0x021349C0, entry);
            u32 flags = gabi::at<FlaggedObject021B4AE8>(objectAddr)->mFlags0x204.get();
            if ((flags & 0x80u) == 0 && (flags & 0x40000u) == 0) {
                u32 result = gabi::call<u32>(0x021C0A38, objectAddr);
                if (result != 0)
                    return result;
            }
        }
        ++index;
    } while ((s32)index < (s32)self->mCount0x3414.get());
    return 0x10020D5Cu;
}

VERIFY(0x021B4AE8, findFlaggedEntryResult_021B4AE8);
