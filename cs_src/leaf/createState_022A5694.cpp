#include "paintsplash.h"

struct CreatedState022A5694 {
    u8 _pad0x08[0x08];
    be<u32> mField0x08;
    be<u8> mByte0x0C;
    be<u8> mByte0x0D;
    be<u8> mByte0x0E;
    be<u8> mByte0x0F;
    be<u32> mField0x10;
    be<f32> mFloat0x14;
    be<f32> mFloat0x18;
    be<f32> mFloat0x1C;
    be<u32> mField0x20;
    be<u32> mField0x24;
    be<u32> mField0x28;
    be<u8> mByte0x2C;
    be<u8> mByte0x2D;
    u8 _pad0x30[2];
    be<u32> mField0x30;
};

static CreatedState022A5694* createState_022A5694(CreatedState022A5694* self)
{
    PAINTSPLASH_FUNC(0x022A5694, CreatedState022A5694*, self);
    if (self == nullptr) {
        self = gabi::call<CreatedState022A5694*>(0x02413DAC, 0x34u);
        if (self == nullptr)
            return nullptr;
    }
    gabi::call<void>(0x02294518, self);
    (self->mByte0x0F = 0, self->mByte0x0C = 1, self->mField0x10 = 0, self->mFloat0x18 = gabi::load<f32>(0x1002CE08), self->mFloat0x14 = gabi::load<f32>(0x1002CE08), self->mByte0x0D = 0, self->mByte0x0E = 0, self->mField0x08 = 0x1002D0FC, self->mField0x20 = 0, self->mFloat0x1C = gabi::load<f32>(0x100B4CA8), self->mField0x24 = 0);
    if (gabi::ea(self) + 0x28 != 0) {
        self->mField0x28 = 0;
    } else {
        void* token = gabi::call<void*>(0x02413DAC, 4u);
        if (token != nullptr)
            *gabi::at<be<u32>>(gabi::ea(token)) = 0;
    }
    (self->mByte0x2C = 0, self->mByte0x2D = 0);
    if (gabi::ea(self) + 0x30 != 0) {
        self->mField0x30 = 0;
    } else {
        void* token = gabi::call<void*>(0x02413DAC, 4u);
        if (token == nullptr)
            return self;
        *gabi::at<be<u32>>(gabi::ea(token)) = 0;
    }
    return self;
}

VERIFY(0x022A5694, createState_022A5694);
