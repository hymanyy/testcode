# TestCode - OpenClaw C 语言测试工程

🦐 用于测试 OpenClaw GitHub Actions 工作流的 C 语言示例项目。

## 功能

- 📝 计算器模块 (calculator.c)
- 📝 工具函数 (utils.c)
- 📝 示例程序 (main.c)
- ✅ 单元测试
- 🔧 Makefile 构建系统
- 🔄 GitHub Actions 自动化

## 构建

```bash
make
```

## 运行

```bash
./bin/testcode
```

## 测试

```bash
make test
```

## 清理

```bash
make clean
```

## 项目结构

```
testcode/
├── src/
│   ├── main.c           # 主程序
│   ├── calculator.c     # 计算器实现
│   ├── calculator.h     # 计算器头文件
│   ├── utils.c          # 工具函数实现
│   └── utils.h          # 工具函数头文件
├── include/
│   └── testcode.h       # 主头文件
├── tests/
│   ├── test_calculator.c
│   └── test_utils.c
├── .github/
│   └── workflows/
│       └── openclaw-review.yml
├── Makefile
├── CMakeLists.txt
└── README.md
```

## GitHub Actions

本项目配置了 OpenClaw 自动化工作流：

1. **代码审查** - 自动审查 PR
2. **自动测试** - 编译并运行测试
3. **自动合并** - 测试通过后自动合并

## 编译选项

- `make` - 编译项目
- `make test` - 编译并运行测试
- `make clean` - 清理构建文件
- `make debug` - 调试模式编译
- `make release` - 发布模式编译

## 新功能测试

- 添加了数据处理模块 (new_feature.c)
- 包含排序、格式化等功能
- 用于测试 OpenClaw 自动代码审查

## License

MIT
