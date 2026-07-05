# DSA-Prep-2026 Folder Setup Script
# Run this ONCE inside your cloned DSA-Prep-2026 folder

$folders = @(
    "Phase1-Arrays-Hashing",
    "Phase2-TwoPointers-Sliding-Window",
    "Phase3-Trees-Graphs",
    "Phase4-Dynamic-Programming",
    "Phase5-Backtracking-Heaps",
    "Phase6-Advanced-Topics",
    "Projects/Algorithm-Visualizer",
    "Projects/Custom-DS-Library",
    "Projects/Pathfinder-Maze-Game"
)

foreach ($folder in $folders) {
    New-Item -ItemType Directory -Force -Path $folder | Out-Null
    New-Item -ItemType File -Force -Path "$folder/README.md" | Out-Null
    Write-Host "Created: $folder"
}

Write-Host "`nDone! Folder structure ready." -ForegroundColor Green
Write-Host "Ab ye commands chalao:" -ForegroundColor Yellow
Write-Host "git add ."
Write-Host 'git commit -m "Setup: initial folder structure for 45-day roadmap"'
Write-Host "git push"
