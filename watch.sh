set -u
for i in $(seq 1 60); do
  st=$(gh run view 48499068232 --json status,conclusion -q '.status+" "+.conclusion' 2>/dev/null)
  echo "[$(date +%H:%M:%S)] $st"
  case "$st" in *completed*) break;; esac
  sleep 60
done
gh run view 48499068232 2>&1 | head -25
