#include "paintsplash.h"

struct DispatchSelf_025AC8A0 {
    u8 _pad0x73C[0x73C];
    be<u32> mode;
};

PAINTSPLASH_OFFSET(DispatchSelf_025AC8A0, mode, 0x73C);

static void dispatchByMode_025AC8A0(DispatchSelf_025AC8A0* self)
{
    PAINTSPLASH_FUNC(0x025AC8A0, void, self);
    u32 mode = self->mode;
    if (mode == 0) {
        gabi::call<void>(0x025ABF20, self);
    } else if (mode == 1) {
        gabi::call<void>(0x025ABF34, self);
    } else if (mode == 2) {
        gabi::call<void>(0x025AC488, self);
    } else if (mode == 3) {
        gabi::call<void>(0x025AC6D0, self);
    }
}

VERIFY(0x025AC8A0, dispatchByMode_025AC8A0);
