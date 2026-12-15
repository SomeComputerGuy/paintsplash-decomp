#include "paintsplash.h"

struct GlobalObj0212A764 {
    u8 _pad0x00[0x90];
    be<u32> mPtr0x90;
};

struct Obj0212A764 {
    u8 _pad0x00[0x04];
    be<u32> mField0x04;
};

PAINTSPLASH_OFFSET(GlobalObj0212A764, mPtr0x90, 0x90);
PAINTSPLASH_OFFSET(Obj0212A764, mField0x04, 0x04);

static void setFieldGlobal0212A764(Obj0212A764* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0212A764, void, self, value);
    GlobalObj0212A764* global = gabi::at<GlobalObj0212A764>(gabi::load<u32>(0x100B5F40u));
    u32 result = gabi::call<u32>(0x02130070, global);
    self->mField0x04 = result == 0 ? value : 0u;
}

VERIFY(0x0212A764, setFieldGlobal0212A764);
