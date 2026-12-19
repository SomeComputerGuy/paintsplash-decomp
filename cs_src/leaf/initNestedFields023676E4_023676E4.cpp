#include "paintsplash.h"
#include "g_globals.h"

struct NestedFields023676E4 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<f32> mField0x14;
    be<f32> mField0x18;
    be<f32> mField0x1C;
    be<u32> mField0x20;
    be<u32> mField0x24;
    be<u32> mField0x28;
};

struct Owner023676E4 {
    u8 _pad0x184[0x184];
    gptr<NestedFields023676E4> mField0x184;
};

PAINTSPLASH_OFFSET(Owner023676E4, mField0x184, 0x184);

static void initNestedFields023676E4(Owner023676E4* self, f32 first, f32 second, f32 third, f32 fourth)
{
    PAINTSPLASH_FUNC(0x023676E4, void, self, first, second, third, fourth);
    NestedFields023676E4* nested = self->mField0x184.get();
    u32 field0x24 = nested->mField0x24; u32 field0x28 = nested->mField0x28; nested->mField0xC = field0x24; nested->mField0x10 = field0x28; nested->mField0x4 = fourth; nested->mField0x0 = g_10039D2C.get(); nested->mField0x14 = first; nested->mField0x18 = second; u32 field0x20 = nested->mField0x20; nested->mField0x1C = third; nested->mField0x8 = field0x20;

}

VERIFY(0x023676E4, initNestedFields023676E4);
