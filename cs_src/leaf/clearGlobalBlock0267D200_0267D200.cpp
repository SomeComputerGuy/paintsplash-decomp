#include "paintsplash.h"

struct GlobalBlock0267D200 {
    u8 _pad0x1244C[0x1244C];
    be<u32> mField0x1244C;
    be<u32> mField0x12450;
    be<u32> mField0x12454;
    be<u32> mField0x12458;
    be<u32> mField0x1245C;
    be<u32> mField0x12460;
    u8 _pad0x1A1E4[0x1A1E4 - 0x12464];
    be<u32> mField0x1A1E4;
};

PAINTSPLASH_OFFSET(GlobalBlock0267D200, mField0x1244C, 0x1244C);
PAINTSPLASH_OFFSET(GlobalBlock0267D200, mField0x12450, 0x12450);
PAINTSPLASH_OFFSET(GlobalBlock0267D200, mField0x12454, 0x12454);
PAINTSPLASH_OFFSET(GlobalBlock0267D200, mField0x12458, 0x12458);
PAINTSPLASH_OFFSET(GlobalBlock0267D200, mField0x1245C, 0x1245C);
PAINTSPLASH_OFFSET(GlobalBlock0267D200, mField0x12460, 0x12460);
PAINTSPLASH_OFFSET(GlobalBlock0267D200, mField0x1A1E4, 0x1A1E4);

static void clearGlobalBlock0267D200(GlobalBlock0267D200* self)
{
    PAINTSPLASH_FUNC(0x0267D200, void, self);
    self->mField0x1245C = 0;
    self->mField0x12460 = self->mField0x1245C;
    self->mField0x12450 = self->mField0x12460;
    self->mField0x1244C = self->mField0x12450;
    self->mField0x12458 = self->mField0x1244C;
    self->mField0x1A1E4 = self->mField0x12458;
    self->mField0x12454 = self->mField0x1A1E4;
}

VERIFY(0x0267D200, clearGlobalBlock0267D200);
