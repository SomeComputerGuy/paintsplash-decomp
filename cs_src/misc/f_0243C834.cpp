#include "paintsplash.h"

struct Obj0243C834 {
    be<u8> mField0x0;
    u8 _pad0x1[0x3];
    be<u32> mField0x4;
    be<u32> mField0x8;
    u8 _pad0xC[0xA80];
    be<u32> mField0xA8C;
    u8 _pad0xB28[0xB28 - 0xA90];
    be<u8> mField0xB28;
};

PAINTSPLASH_OFFSET(Obj0243C834, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Obj0243C834, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Obj0243C834, mField0xA8C, 0xA8C);
PAINTSPLASH_OFFSET(Obj0243C834, mField0xB28, 0xB28);

static u32 flush0243C834(Obj0243C834* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x0243C834, u32, self, argument);
    if ((s32)self->mField0x4.get() >= 0) {
        u32 status = gabi::call<u32>(0xC0004410u, self->mField0x8.get(), reinterpret_cast<u8*>(self) + 0xCu, self->mField0xA8C.get(), argument);
        u8 flag = self->mField0xB28.get(); self->mField0x4 = status;
        if (flag != 0u && (s32)status == 0) {
            u32 flushed = gabi::call<u32>(0xC00052C8u, self->mField0x8.get(), reinterpret_cast<u8*>(self) + 0xCu, (u32)self->mField0x0.get(), argument);
            self->mField0x4 = flushed;
        }
    }
    gabi::call<u32>(0x0243C310, self);
    return self->mField0x4.get();
}

VERIFY(0x0243C834, flush0243C834);
