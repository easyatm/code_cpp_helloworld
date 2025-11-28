# code_cpp_helloworld

简要说明：这是一个使用 CMake 配置的 Windows C++ 示例项目（Hello World）。项目演示了最小的 C++ 可执行文件生成和通过 CMake 构建的流程，适合作为入门或 CI 测试用例。

**目录结构**
- `CMakeLists.txt`：CMake 构建脚本
- `src/`：源代码目录，包含 `main.cpp`
- `build/`：CMake 输出目录（通常由 CMake 创建并忽略提交）

**要求**
- Windows（已在该仓库用 Visual Studio/CMake 配置）
- 安装 CMake（建议 3.20+）
- 安装支持的编译器（例如 Visual Studio）

**本地构建（推荐，PowerShell）**
```powershell
# 配置（生成 build 目录并准备项目）
cmake -S . -B build -DDEBUG_APP=ON

# 构建（默认 Debug 配置）
cmake --build build --config Debug
```

构建完成后，可在 `build\Debug\` 下找到 `HelloWorld.exe`（或按生成输出路径）。运行示例：
```powershell
.
& .\build\Debug\HelloWorld.exe
```

**常见任务**
- 清理构建目录（Windows 命令提示符）:
```powershell
if (Test-Path build) { Remove-Item -Recurse -Force build }
```

**发布到 GitHub（示例流程）**
1. 在本地创建仓库（如果还没初始化）：
```powershell
git init
git add .
git commit -m "Initial commit"
git branch -M main
```
2. 在 GitHub 创建远程仓库并推送（两种常用方式）：

- 使用 GitHub网站：创建仓库后，运行：
```powershell
git remote add origin https://github.com/<your-username>/<repo>.git
git push -u origin main
```

- 使用 GitHub CLI (`gh`)：
```powershell
gh repo create <repo> --public --source=. --remote=origin --push
```

3. 创建 Release（示例）：
```powershell
git tag -a v0.1.0 -m "v0.1.0"
git push origin v0.1.0
# 或者使用 gh
gh release create v0.1.0 --title "v0.1.0" --notes "First release"
```

**贡献**
- 欢迎提交 Issue 或 Pull Request。提交前请说明变更目的和复现步骤。

**许可**
- 如果你希望将项目以开源形式发布，请在仓库添加合适的 `LICENSE` 文件（例如 MIT、Apache-2.0 等）。

---

如果需要，我可以：
- 帮你把仓库初始化并推送到 GitHub（需要你的 repo URL 或授权 gh CLI）。
- 添加示例 `LICENSE` 文件（例如 MIT）。
- 添加 CI 配置（如 GitHub Actions 的 CMake 构建）

请告诉我你想要的下一步。 
