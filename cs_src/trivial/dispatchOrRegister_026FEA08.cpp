#include "paintsplash.h"
#include "Class_026EFA30.h"

struct Inner026FEA08 {
    u8 _pad0x2C[0x2C];
    be<u32> mField0x2C;
};

PAINTSPLASH_OFFSET(Inner026FEA08, mField0x2C, 0x2C);

static u32 dispatchOrRegister_026FEA08(Class_026EFA30* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x026FEA08, u32, self, argument);
    u32 result = gabi::call<u32>(0x026FE8B8, self, argument);
    if (result == 0) {
        u32 inner = self->field_0x174.get(); self->field_0x27 = 1u | 0u;
        gabi::call_ptr<void>(gabi::at<Inner026FEA08>(inner)->mField0x2C.get(), self);
        return 0u & ~1u;
    }
    gabi::call<void>(0x026FE91C, self, argument);
    return 1u | 0u;
}

VERIFY(0x026FEA08, dispatchOrRegister_026FEA08);
