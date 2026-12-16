#include "paintsplash.h"

struct CommandContext0250C574 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
    be<u32> mField0x18;
    be<u32> mField0x1C;
};

static CommandContext0250C574* getCommandContext_0250C574()
{
    CommandContext0250C574* context = gabi::at<CommandContext0250C574>(gabi::load<u32>(0x100B5F3C));
    return gabi::call<CommandContext0250C574*>(0x0211CF98, context);
}

static void submitCommand_0250C574(void* self, u32 argA, u32 argB, u32 argC, u32 argD)
{
    PAINTSPLASH_FUNC(0x0250C574, void, self, argA, argB, argC, argD);
    gabi::NativeFrame<0x50u> frame;
    CommandContext0250C574* context = getCommandContext_0250C574();
    u32 hashA = gabi::call<u32>(0x0211E564, argA);
    u32 hashB = gabi::call<u32>(0x0211E564, argB);
    u32 hashC = gabi::call<u32>(0x0211E564, argC);
    (gabi::store<u32>(frame + 0xCu, 0u), gabi::store<u32>(frame + 0x14u, hashA), gabi::store<u32>(frame + 0x18u, hashB), gabi::store<u32>(frame + 0x1Cu, hashC), gabi::store<u32>(frame + 0x10u, argD), gabi::store<u32>(frame + 8u, 0x1Cu), gabi::store<u32>(frame + 0x28u, 0u), gabi::store<u32>(frame + 0x20u, context->mField0x18.get()), gabi::store<u32>(frame + 0x24u, context->mField0x1C.get()), context->mField0x14 = 1u);
    gabi::call<void>(0x0224B450, self, frame + 8u);
}

VERIFY(0x0250C574, submitCommand_0250C574);
