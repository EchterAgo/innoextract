#include <filesystem>
#include <system_error>

int main() {
	std::error_code ec;
	std::filesystem::directory_iterator it(std::filesystem::path("."), ec);
	std::filesystem::directory_iterator end;
	for(; !ec && it != end; it.increment(ec)) {
		(void)it->path();
	}
	return 0;
}
