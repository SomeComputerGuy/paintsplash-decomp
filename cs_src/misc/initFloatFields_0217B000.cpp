#include "paintsplash.h"

struct Object0217B000 {
    u8 _pad0x1FC[0x1FC];
    be<u32> mField0x1FC;
    be<u32> mField0x200;
    be<u32> mField0x204;
    be<f32> mField0x208;
    be<f32> mField0x20C;
    be<f32> mField0x210;
    be<f32> mField0x214;
    be<f32> mField0x218;
    be<f32> mField0x21C;
    be<f32> mField0x220;
    be<f32> mField0x224;
    be<f32> mField0x228;
    be<u32> mField0x22C;
    be<f32> mField0x230;
    be<f32> mField0x234;
    be<f32> mField0x238;
};

PAINTSPLASH_OFFSET(Object0217B000, mField0x1FC, 0x1FC);
PAINTSPLASH_OFFSET(Object0217B000, mField0x200, 0x200);
PAINTSPLASH_OFFSET(Object0217B000, mField0x204, 0x204);
PAINTSPLASH_OFFSET(Object0217B000, mField0x208, 0x208);
PAINTSPLASH_OFFSET(Object0217B000, mField0x20C, 0x20C);
PAINTSPLASH_OFFSET(Object0217B000, mField0x210, 0x210);
PAINTSPLASH_OFFSET(Object0217B000, mField0x214, 0x214);
PAINTSPLASH_OFFSET(Object0217B000, mField0x218, 0x218);
PAINTSPLASH_OFFSET(Object0217B000, mField0x21C, 0x21C);
PAINTSPLASH_OFFSET(Object0217B000, mField0x220, 0x220);
PAINTSPLASH_OFFSET(Object0217B000, mField0x224, 0x224);
PAINTSPLASH_OFFSET(Object0217B000, mField0x228, 0x228);
PAINTSPLASH_OFFSET(Object0217B000, mField0x22C, 0x22C);
PAINTSPLASH_OFFSET(Object0217B000, mField0x230, 0x230);
PAINTSPLASH_OFFSET(Object0217B000, mField0x234, 0x234);
PAINTSPLASH_OFFSET(Object0217B000, mField0x238, 0x238);

static void initFloatFields_0217B000(Object0217B000* self)
{
    PAINTSPLASH_FUNC(0x0217B000, void, self);
    gabi::call<void>(0x0217AF04, self), self->mField0x200 = 0u, self->mField0x220 = gabi::load<f32>(0x1001D1C0u), self->mField0x20C = gabi::load<f32>(0x1001D1C0u), self->mField0x228 = gabi::load<f32>(0x1001D1C0u), self->mField0x230 = gabi::load<f32>(0x1001D1C0u), self->mField0x21C = gabi::load<f32>(0x1001D1C0u), self->mField0x210 = gabi::load<f32>(0x1001D1C0u), self->mField0x224 = gabi::load<f32>(0x1001D1C0u), self->mField0x234 = gabi::load<f32>(0x1001D1C0u), self->mField0x1FC = 0u, self->mField0x238 = gabi::load<f32>(0x1001D1C0u), self->mField0x204 = 0u, self->mField0x214 = gabi::load<f32>(0x1001D1C0u), self->mField0x22C = 0u, self->mField0x218 = gabi::load<f32>(0x1001D1C0u), self->mField0x208 = gabi::load<f32>(0x1001D1C0u);
}

VERIFY(0x0217B000, initFloatFields_0217B000);
