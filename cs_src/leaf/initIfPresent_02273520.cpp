#include "paintsplash.h"
#include "Class_02273520.h"

PAINTSPLASH_OPAQUE(InitInput02273520);

static void initIfPresent_02273520(Class_02273520* output, InitInput02273520* input)
{
    PAINTSPLASH_FUNC(0x02273520, void, output, input);
    if (input != nullptr && gabi::load<u8>(gabi::ea(input)) != 0) {
        u32 base = gabi::ea(input);
        output->field_0x0 = base + 4u; output->field_0x4 = base + 0x218u; output->field_0x8 = 1;
        return;
    }
    gabi::call<void>(0x0227303C, output);
}

VERIFY(0x02273520, initIfPresent_02273520);
