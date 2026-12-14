#include "paintsplash.h"

struct Object02387890 {
    u8 _pad0x70[0x70];
    be<u32> mField0x70;
};

PAINTSPLASH_OFFSET(Object02387890, mField0x70, 0x70);

static void forwardField70To02387CDC_02387890(Object02387890* self)
{
    PAINTSPLASH_FUNC(0x02387890, void, self);
    gabi::call<void>(0x02387CDC, (u32)self->mField0x70, self);
}

VERIFY(0x02387890, forwardField70To02387CDC_02387890);
