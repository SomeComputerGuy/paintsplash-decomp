#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Target025059E8);

struct Fourth025059E8 {
    gptr<Target025059E8> mField0x0;
};

struct Third025059E8 {
    u8 _pad0x1BC[0x1BC];
    gptr<Fourth025059E8> mField0x1BC;
};

struct Second025059E8 {
    u8 _pad0x4[0x4];
    gptr<Third025059E8> mField0x4;
};

struct First025059E8 {
    u8 _pad0x188[0x188];
    gptr<Second025059E8> mField0x188;
};

PAINTSPLASH_OFFSET(Third025059E8, mField0x1BC, 0x1BC);
PAINTSPLASH_OFFSET(Second025059E8, mField0x4, 0x4);
PAINTSPLASH_OFFSET(First025059E8, mField0x188, 0x188);

static void call0223E37CWithLinked_025059E8(u32 firstArgument, u32 secondArgument, f32 value1, f32 value2)
{
    PAINTSPLASH_FUNC(0x025059E8, void, firstArgument, secondArgument, value1, value2);
    First025059E8* first = gabi::at<First025059E8>(*gabi::at<be<u32>>(0x100B5EECu));
    Target025059E8* self = first->mField0x188->mField0x4->mField0x1BC->mField0x0.get();
    gabi::call<void>(0x0223E37C, self, firstArgument, secondArgument, value1, value2);
}

VERIFY(0x025059E8, call0223E37CWithLinked_025059E8);
