#include "paintsplash.h"

struct CopyBlock02369FE8 {
    u8 _pad0x6C[0x6C];
    be<u32> mField0x6C;
    be<u32> mField0x70;
    be<u32> mField0x74;
    be<f32> mField0x78;
    be<f32> mField0x7C;
    be<u32> mField0x80;
    be<u32> mField0x84;
    be<u32> mField0x88;
    be<u32> mField0x8C;
    be<u32> mField0x90;
    be<u32> mField0x94;
    be<u32> mField0x98;
    be<u32> mField0x9C;
    be<u32> mField0xA0;
};

PAINTSPLASH_SIZE(CopyBlock02369FE8, 0xA4);

static void copyFieldBlock_02369FE8(CopyBlock02369FE8* self, f32 value)
{
    PAINTSPLASH_FUNC(0x02369FE8, void, self, value);
    gabi::store<u32>(gabi::ea(self) + 0x8Cu, self->mField0x6C);
    gabi::store<f32>(gabi::ea(self) + 0x7Cu, value);
    gabi::store<u32>(gabi::ea(self) + 0x90u, self->mField0x70);
    gabi::store<f32>(gabi::ea(self) + 0x78u, gabi::load<f32>(0x1003A0E4u));
    gabi::store<u32>(gabi::ea(self) + 0x88u, self->mField0xA0);
    gabi::store<u32>(gabi::ea(self) + 0x84u, self->mField0x9C);
    gabi::store<u32>(gabi::ea(self) + 0x80u, self->mField0x98);
    gabi::store<u32>(gabi::ea(self) + 0x94u, self->mField0x74);
}

VERIFY(0x02369FE8, copyFieldBlock_02369FE8);
