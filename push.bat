@echo off
cd /d "%~dp0"

echo ==========================
echo    CODING GITHUB UPLOADER
echo ==========================

git add .

git commit -m "Updated LeetCode and Codeforces solutions"

git push

echo.
echo Upload process finished.
pause
