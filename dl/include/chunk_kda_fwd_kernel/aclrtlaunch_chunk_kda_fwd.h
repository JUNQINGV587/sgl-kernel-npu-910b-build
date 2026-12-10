#ifndef HEADER_ACLRTLAUNCH_CHUNK_KDA_FWD_H
#define HEADER_ACLRTLAUNCH_CHUNK_KDA_FWD_H
#include "acl/acl_base.h"

#ifndef ACLRT_LAUNCH_KERNEL
#define ACLRT_LAUNCH_KERNEL(kernel_func) aclrtlaunch_##kernel_func
#endif

extern "C" uint32_t aclrtlaunch_chunk_kda_fwd(uint32_t numBlocks, aclrtStream stream, void* q, void* k, void* v, void* g, void* beta, void* a_log, void* dt_bias, void* initial_state, void* cu_seqlens, void* chunk_indices, void* attn_out, void* final_state, void* gk, void* aqk, void* akk, void* w, void* u, void* qg, void* kg, void* v_new, void* h, void* workspace, void* tiling);
#endif
