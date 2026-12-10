#ifndef HEADER_ACLRTLAUNCH_CHUNK_GATED_DELTA_RULE_H
#define HEADER_ACLRTLAUNCH_CHUNK_GATED_DELTA_RULE_H
#include "acl/acl_base.h"

#ifndef ACLRT_LAUNCH_KERNEL
#define ACLRT_LAUNCH_KERNEL(kernel_func) aclrtlaunch_##kernel_func
#endif

extern "C" uint32_t aclrtlaunch_chunk_gated_delta_rule(uint32_t numBlocks, aclrtStream stream, void* query, void* key, void* value, void* beta, void* initialState, void* seqlens, void* gOptional, void* out, void* finalState, void* chunkState, void* workspaceGM, void* tilingGM);
#endif
