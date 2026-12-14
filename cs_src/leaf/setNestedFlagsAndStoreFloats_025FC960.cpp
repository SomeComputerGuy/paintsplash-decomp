#include "paintsplash.h"

struct Nested025FC960 {
    u8 _pad0xE0[0xE0];
    be<u32> mFlags0xE0;
};

struct Target025FC960 {
    u8 _pad0x278[0x278];
    be<f32> mFirst0x278;
    be<f32> mSecond0x27C;
};

struct Self025FC960 {
    u8 _pad0x38[0x38];
    be<u32> mField0x38;
    u8 _pad0x3C[0x1C];
    gptr<Nested025FC960> mNested0x58;
    u8 _pad0x5C[0x14];
    gptr<Target025FC960> mTarget0x70;
    u8 _pad0x74[0xC8];
    be<s32> mField0x13C;
    be<s32> mField0x140;
};

PAINTSPLASH_OFFSET(Nested025FC960, mFlags0xE0, 0xE0);
PAINTSPLASH_OFFSET(Target025FC960, mFirst0x278, 0x278);
PAINTSPLASH_OFFSET(Target025FC960, mSecond0x27C, 0x27C);
PAINTSPLASH_OFFSET(Self025FC960, mField0x38, 0x38);
PAINTSPLASH_OFFSET(Self025FC960, mNested0x58, 0x58);
PAINTSPLASH_OFFSET(Self025FC960, mTarget0x70, 0x70);
PAINTSPLASH_OFFSET(Self025FC960, mField0x13C, 0x13C);
PAINTSPLASH_OFFSET(Self025FC960, mField0x140, 0x140);

static void setNestedFlagsAndStoreFloats_025FC960(Self025FC960* self, f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x025FC960, void, self, first, second);
    Nested025FC960* nested;
    Target025FC960* target;
    nested = self->mNested0x58.get(),
    nested->mFlags0xE0 |= 0x400000u,
    nested = self->mNested0x58.get(),
    nested->mFlags0xE0 |= 0x800000u,
    target = self->mTarget0x70.get(),
    self->mField0x140 = -1,
    self->mField0x38 = 0x190u,
    self->mField0x13C = -1,
    target->mSecond0x27C = second,
    target->mFirst0x278 = first;
}

VERIFY(0x025FC960, setNestedFlagsAndStoreFloats_025FC960);
