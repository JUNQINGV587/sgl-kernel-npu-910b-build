#ifndef HEADER_ACLRTLAUNCH_RECURRENT_GATED_DELTA_RULE_H
#define HEADER_ACLRTLAUNCH_RECURRENT_GATED_DELTA_RULE_H
#include "acl/acl_base.h"

#ifndef ACLRT_LAUNCH_KERNEL
#define ACLRT_LAUNCH_KERNEL(kernel_func) aclrtlaunch_##kernel_func
#endif

extern "C" uint32_t aclrtlaunch_recurrent_gated_delta_rule(uint32_t numBlocks, aclrtStream stream, void* mixqkv, void* beta, void* initState, void* cuSeqlens, void* ssmStateIndices, void* mtpRecurrentState, void* cacheIndices, void* g, void* gk, void* numAcceptedTokens, void* out, void* stateOut, uint32_t b, uint32_t s, uint32_t nk, uint32_t dk, uint32_t nv, uint32_t dv, bool hasIntermediateState, bool hasAcceptedTokens, bool hasGama, uint32_t vStep, uint32_t ubRestBytes, float scale);
#endif
