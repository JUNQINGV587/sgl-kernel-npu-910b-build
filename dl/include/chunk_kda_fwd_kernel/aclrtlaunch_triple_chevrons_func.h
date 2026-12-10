
#ifndef HEADER_ACLRTLAUNCH_CHUNK_KDA_FWD_HKERNEL_H_
#define HEADER_ACLRTLAUNCH_CHUNK_KDA_FWD_HKERNEL_H_



extern "C" uint32_t aclrtlaunch_chunk_kda_fwd(uint32_t numBlocks, void* stream, void* q, void* k, void* v, void* g, void* beta, void* a_log, void* dt_bias, void* initial_state, void* cu_seqlens, void* chunk_indices, void* attn_out, void* final_state, void* gk, void* aqk, void* akk, void* w, void* u, void* qg, void* kg, void* v_new, void* h, void* workspace, void* tiling);

inline uint32_t chunk_kda_fwd(uint32_t numBlocks, void* hold, void* stream, void* q, void* k, void* v, void* g, void* beta, void* a_log, void* dt_bias, void* initial_state, void* cu_seqlens, void* chunk_indices, void* attn_out, void* final_state, void* gk, void* aqk, void* akk, void* w, void* u, void* qg, void* kg, void* v_new, void* h, void* workspace, void* tiling)
{
    (void)hold;
    return aclrtlaunch_chunk_kda_fwd(numBlocks, stream, q, k, v, g, beta, a_log, dt_bias, initial_state, cu_seqlens, chunk_indices, attn_out, final_state, gk, aqk, akk, w, u, qg, kg, v_new, h, workspace, tiling);
}

#endif
