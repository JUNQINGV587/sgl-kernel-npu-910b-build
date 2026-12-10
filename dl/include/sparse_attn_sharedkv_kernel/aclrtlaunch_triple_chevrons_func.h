
#ifndef HEADER_ACLRTLAUNCH_SPARSE_ATTN_SHAREDKV_HKERNEL_H_
#define HEADER_ACLRTLAUNCH_SPARSE_ATTN_SHAREDKV_HKERNEL_H_



extern "C" uint32_t aclrtlaunch_sparse_attn_sharedkv(uint32_t numBlocks, void* stream, void* query, void* oriKV, void* cmpKV, void* oriSparseIndices, void* cmpSparseIndices, void* oriBlockTable, void* cmpBlockTable, void* cuSeqlensQ, void* cuSeqlensOriKv, void* cuSeqlensCmpKv, void* seqUsedQ, void* seqUsedKV, void* sinks, void* metadata, void* attentionOut, void* softmaxLse, void* workspace, void* tiling);

inline uint32_t sparse_attn_sharedkv(uint32_t numBlocks, void* hold, void* stream, void* query, void* oriKV, void* cmpKV, void* oriSparseIndices, void* cmpSparseIndices, void* oriBlockTable, void* cmpBlockTable, void* cuSeqlensQ, void* cuSeqlensOriKv, void* cuSeqlensCmpKv, void* seqUsedQ, void* seqUsedKV, void* sinks, void* metadata, void* attentionOut, void* softmaxLse, void* workspace, void* tiling)
{
    (void)hold;
    return aclrtlaunch_sparse_attn_sharedkv(numBlocks, stream, query, oriKV, cmpKV, oriSparseIndices, cmpSparseIndices, oriBlockTable, cmpBlockTable, cuSeqlensQ, cuSeqlensOriKv, cuSeqlensCmpKv, seqUsedQ, seqUsedKV, sinks, metadata, attentionOut, softmaxLse, workspace, tiling);
}

#endif
