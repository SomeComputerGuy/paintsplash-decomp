#include "paintsplash.h"
#include "Class_026A3D50.h"

struct BlendRegPair026A3D50 {
    be<u32> mFirst0x0;
    be<u32> mSecond0x4;
};

PAINTSPLASH_OFFSET(BlendRegPair026A3D50, mFirst0x0, 0x0);
PAINTSPLASH_OFFSET(BlendRegPair026A3D50, mSecond0x4, 0x4);

static void setBlendControlReg_026A3D50(Class_026A3D50* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026A3D50, void, self, value);
    u32 field = self->field_0x4; gabi::FrameLocal<BlendRegPair026A3D50> args(sizeof(void*)); args->mFirst0x0 = value; args->mSecond0x4 = field;
    gabi::call<void>(0xC0004FD8u, args.get());
}

VERIFY(0x026A3D50, setBlendControlReg_026A3D50);
