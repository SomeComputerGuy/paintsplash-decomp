#include "paintsplash.h"
#include "Class_021B4720.h"

struct FlaggedObject021B4720 {
    u8 _pad0x204[0x204];
    be<u32> mFlags0x204;
};

struct FlaggedParam021B4720 {
    be<u32> mFirst;
    be<u32> mSecond;
};

PAINTSPLASH_OFFSET(FlaggedObject021B4720, mFlags0x204, 0x204);

static u32 findFirstFlaggedEntry_021B4720(Class_021B4720* self, FlaggedParam021B4720* param)
{
    PAINTSPLASH_FUNC(0x021B4720, u32, self, param);
    if ((param->mFirst.get() | param->mSecond.get()) != 0 && (s32)gabi::call<u32>(0x02414A40, param) != 0) {
        u32 object = gabi::call<u32>(0x021349C0, gabi::call<u32>(0x02414A40, param));
        return gabi::call<u32>(0x021C086C, object);
    }
    u32 index = 0;
    if ((s32)index >= (s32)self->field_0x3414.get())
        return 0;
    u32 selfAddr = gabi::ea(self);
    do {
        u32 entry = gabi::at<be<u32>>(selfAddr + 0x2BB4u + index * 4u)[0];
        if (entry != 0) {
            u32 objectAddr = gabi::call<u32>(0x021349C0, entry);
            u32 flags = gabi::at<FlaggedObject021B4720>(objectAddr)->mFlags0x204.get();
            if ((flags & 0x80u) == 0 && (flags & 0x40000u) == 0)
                return gabi::call<u32>(0x021C086C, objectAddr);
        }
        ++index;
    } while ((s32)index < (s32)self->field_0x3414.get());
    return 0;
}

VERIFY(0x021B4720, findFirstFlaggedEntry_021B4720);
