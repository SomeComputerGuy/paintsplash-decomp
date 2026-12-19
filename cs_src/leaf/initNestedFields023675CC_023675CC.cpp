#include "paintsplash.h"
#include "g_globals.h"

struct NestedFields023675CC {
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

struct Owner023675CC {
    u8 _pad0x14C[0x14C];
    gptr<NestedFields023675CC> mField0x14C;
};

PAINTSPLASH_OFFSET(Owner023675CC, mField0x14C, 0x14C);

static void initNestedFields023675CC(Owner023675CC* self, f32 first, f32 second, f32 third, f32 fourth)
{
    PAINTSPLASH_FUNC(0x023675CC, void, self, first, second, third, fourth);
    NestedFields023675CC* nested = self->mField0x14C.get();
    u32 field0x24 = nested->mField0x24; u32 field0x28 = nested->mField0x28; nested->mField0xC = field0x24; nested->mField0x10 = field0x28; nested->mField0x4 = fourth; nested->mField0x0 = g_10039D2C.get(); nested->mField0x14 = first; nested->mField0x18 = second; u32 field0x20 = nested->mField0x20; nested->mField0x1C = third; nested->mField0x8 = field0x20;

}

VERIFY(0x023675CC, initNestedFields023675CC);
