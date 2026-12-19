#include "paintsplash.h"
#include "g_globals.h"

struct In0251EA74 {
    be<u32> mWords[4];
};

struct Out0251EA74 {
    be<u32> mWords[4];
};

struct Local0251EA74 {
    be<u32> mWords[4];
};

PAINTSPLASH_OFFSET(In0251EA74, mWords, 0x00);
PAINTSPLASH_OFFSET(Out0251EA74, mWords, 0x00);

static void resolveEntry0251EA74(Out0251EA74* out, In0251EA74* in)
{
    PAINTSPLASH_FUNC(0x0251EA74, void, out, in);
    u32 sing = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::store<u32>(sing + 0x14u, 1u);
    u32 either = in->mWords[0].get() | in->mWords[1].get();
    u32 clz = either != 0 ? (u32)__builtin_clz(either) : 32u;
    u32 shifted = ((clz << 27) | (clz >> 5)) & 0x07FFFFFFu;
    if (shifted == 0) {
        u32 node = gabi::call<u32>(0x02414A40, in);
        if (node != 0 && gabi::load<u32>(node) != 0) {
            u32 nodeWord = gabi::load<u32>(node + 0x14u);
            if (nodeWord == in->mWords[2].get()) {
                gabi::Local<Local0251EA74> local;
                u32 w0 = in->mWords[0].get();
                u32 w1 = in->mWords[1].get() + (w0 & 0u);
                local->mWords[0] = w0 + (w1 & 0u);
                local->mWords[1] = w1 + local->mWords[0].get() - w0;
                local->mWords[2] = nodeWord + local->mWords[1].get() - w1;
                local->mWords[3] = in->mWords[3].get() + local->mWords[2].get() - nodeWord;
                u32 joined = gabi::call<u32>(0x0226DBCC, gabi::at<u8>(gabi::ea(local.get()) + local->mWords[1].get() - in->mWords[1].get() + local->mWords[3].get() - in->mWords[3].get()));
                gabi::call<void>(0x02266174, out, joined);
                return;
            }
        }
    }
    out->mWords[2] = 0u;
    out->mWords[3] = out->mWords[2].get();
    out->mWords[0] = out->mWords[3].get();
    out->mWords[1] = out->mWords[0].get();
}

VERIFY(0x0251EA74, resolveEntry0251EA74);
