#include "paintsplash.h"

struct ShaderProgramSlot026F9BF0 {
    be<u32> mVertexShader;
    be<u32> mPixelShader;
    be<u32> mFetchProgram;
};

static ShaderProgramSlot026F9BF0* create_026F9BF0(ShaderProgramSlot026F9BF0* self)
{
    PAINTSPLASH_FUNC(0x026F9BF0, ShaderProgramSlot026F9BF0*, self);
    if (gabi::ea(self) == 0) {
        self = gabi::call<ShaderProgramSlot026F9BF0*>(0x02413DACu, 0x0Cu);
    }
    if (gabi::ea(self) != 0) {
        self->mVertexShader = 0; self->mFetchProgram = 0; self->mPixelShader = 0;
    }
    return self;
}

VERIFY(0x026F9BF0, create_026F9BF0);
