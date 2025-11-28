#include <print>

int main()
{
	// 打印 C++ 标准与 CMake 传入的参数 
	std::print("Hello 3, C++ {}!\n", __cplusplus);
	return 0;
}