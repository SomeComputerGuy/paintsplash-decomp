#include "paintsplash.h"
#include "Class_02719E1C.h"

struct Inner02719E1C {
    u8 _pad0x50[0x50];
    be<u32> mField0x50;
};

struct Target02719E1C {
    u8 _pad0x34[0x34];
    be<u32> mField0x34;
};

PAINTSPLASH_OFFSET(Inner02719E1C, mField0x50, 0x50);
PAINTSPLASH_OFFSET(Target02719E1C, mField0x34, 0x34);

static void adjustField0x434_02719E1C(Class_02719E1C* self, u32 mode, u32 amount)
{
    PAINTSPLASH_FUNC(0x02719E1C, void, self, mode, amount);
    Inner02719E1C* inner = gabi::at<Inner02719E1C>(static_cast<u32>(self->field_0x0));
    Target02719E1C* target = gabi::at<Target02719E1C>(static_cast<u32>(inner->mField0x50));
    gabi::call<void>(0x02726F80, static_cast<u32>(target->mField0x34), mode, amount);
    u32 current = static_cast<u32>(self->field_0x434);
    self->field_0x434 = current > amount ? current - amount : 0u;
}

VERIFY(0x02719E1C, adjustField0x434_02719E1C);
