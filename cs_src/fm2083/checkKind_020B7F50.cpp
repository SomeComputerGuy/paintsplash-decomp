#include "paintsplash.h"
#include "Class_020B7F50.h"

struct Other020B7F50 {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
};

struct Inner020B7F50 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
};

struct Local020B7F50 {
    be<u32> mWord0x00;
    be<u32> mWord0x04;
};

PAINTSPLASH_OFFSET(Other020B7F50, mField0x00, 0x00);
PAINTSPLASH_OFFSET(Other020B7F50, mField0x04, 0x04);
PAINTSPLASH_OFFSET(Other020B7F50, mField0x08, 0x08);
PAINTSPLASH_OFFSET(Inner020B7F50, mField0x10, 0x10);

static s32 checkKind020B7F50(Class_020B7F50* self, Other020B7F50* other)
{
    PAINTSPLASH_FUNC(0x020B7F50, s32, self, other);
    s32 kind = (s32)other->mField0x00;
    if (kind != 5)
        return gabi::call<s32>(0x020B7F10, self, (u32)kind) != 0 ? 1 : 0;
    if (self->field_0x2 == 0)
        return 1;
    u32 innerField = gabi::at<Inner020B7F50>(self->field_0xC)->mField0x10;
    gabi::call<void>(0x020FB848, gabi::at<u8>(gabi::ea(self) + 0x14), innerField + other->mField0x04, other->mField0x08.get());
    gabi::FrameLocal<Local020B7F50> local(sizeof(Local020B7F50));
    u32 converted;
    if (self->field_0x14 > 0xBu)
        converted = gabi::call<u32>(0x020FBB4C, local.get(), self->field_0x18.get());
    else
        converted = gabi::call<u32>(0x020FBB4C, local.get(), gabi::at<u8>(gabi::ea(self) + 0x18));
    u32 result = gabi::call<u32>(0x020434B4, self->field_0x8.get(), converted);
    gabi::call<void>(0x020FBA7C, local.get(), 2u);
    return (result ^ 1u) == 0 ? 1 : 0;
}

VERIFY(0x020B7F50, checkKind020B7F50);
