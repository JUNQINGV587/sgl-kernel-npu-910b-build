set -u
RID=48500407668
for i in $(seq 1 120); do
  st=$(gh api repos/JUNQINGV587/sgl-kernel-npu-910b-build/actions/runs/$RID -q '.status+" "+(.conclusion|tostring)' 2>/dev/null)
  step=$(gh api repos/JUNQINGV587/sgl-kernel-npu-910b-build/actions/runs/$RID/jobs -q '.jobs[0].steps[-3].name+"="+(.jobs[0].steps[-3].status|tostring)' 2>/dev/null)
  echo "[$(date +%H:%M:%S)] run=$st build_step=$step"
  case "$st" in "completed "*) break;; esac
  sleep 90
done
gh api repos/JUNQINGV587/sgl-kernel-npu-910b-build/actions/runs/$RID/jobs -q '.jobs[0].steps[]|"\(.name): \(.conclusion)"' 2>/dev/null
gh api repos/JUNQINGV587/sgl-kernel-npu-910b-build/actions/runs/$RID/artifacts -q '.artifacts[]|"\(.name) \(.size_in_bytes)"' 2>/dev/null
