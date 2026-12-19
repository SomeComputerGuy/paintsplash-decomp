#include "paintsplash.h"
#include "g_globals.h"

struct NestedFields02367554 {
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

struct Owner02367554 {
    u8 _pad0x144[0x144];
    gptr<NestedFields02367554> mField0x144;
};

PAINTSPLASH_OFFSET(Owner02367554, mField0x144, 0x144);

static void initNestedFields02367554(Owner02367554* self, f32 first, f32 second, f32 third, f32 fourth)
{
    PAINTSPLASH_FUNC(0x02367554, void, self, first, second, third, fourth);
    NestedFields02367554* nested = self->mField0x144.get();
    u32 field0x24 = nested->mField0x24; u32 field0x28 = nested->mField0x28; nested->mField0xC = field0x24; nested->mField0x10 = field0x28; nested->mField0x4 = fourth; nested->mField0x0 = g_10039D2C.get(); nested->mField0x14 = first; nested->mField0x18 = second; u32 field0x20 = nested->mField0x20; nested->mField0x1C = third; nested->mField0x8 = field0x20;

}

VERIFY(0x02367554, initNestedFields02367554);
