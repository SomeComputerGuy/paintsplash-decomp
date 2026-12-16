#include "paintsplash.h"

struct Other_021B5404 {
    be<u32> mWord0x00;
    be<u32> mWord0x04;
};

struct Self_021B5404 {
    u8 _pad0x3414[0x3414];
    be<s32> mCount0x3414;
};

struct Obj_021B5404 {
    u8 _pad0x204[0x204];
    be<u32> mField0x204;
};

PAINTSPLASH_OFFSET(Other_021B5404, mWord0x00, 0x00);
PAINTSPLASH_OFFSET(Other_021B5404, mWord0x04, 0x04);
PAINTSPLASH_OFFSET(Self_021B5404, mCount0x3414, 0x3414);
PAINTSPLASH_OFFSET(Obj_021B5404, mField0x204, 0x204);

static void processEntries_021B5404(Self_021B5404* self, Other_021B5404* other)
{
    PAINTSPLASH_FUNC(0x021B5404, void, self, other);
    if ((other->mWord0x00 | other->mWord0x04) != 0) {
        if (gabi::call<s32>(0x02414A40, other) != 0) {
            gabi::call<void>(0x021C1FE8, gabi::call<Obj_021B5404*>(0x021349C0, gabi::call<u32>(0x02414A40, other)));
            return;
        }
    }
    u32 baseEA = gabi::ea(self) + 0x2BB4;
    s32 index = 0;
    u32 offset = 0;
    s32 limit = self->mCount0x3414;
    while (index < limit) {
        u32 elem = gabi::load<u32>(baseEA + offset);
        if (elem != 0) {
            Obj_021B5404* obj = gabi::call<Obj_021B5404*>(0x021349C0, elem);
            u32 flags = obj->mField0x204;
            if ((flags & 0x80u) == 0 && (flags & 0x40000u) == 0) {
                gabi::call<void>(0x021C1FE8, obj);
            }
            limit = self->mCount0x3414;
        }
        index++;
        offset += 4;
    }
}

VERIFY(0x021B5404, processEntries_021B5404);
