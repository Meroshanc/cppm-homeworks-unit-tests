#include "tests.h"

namespace Tests
{
	void test_mean() {
		ExtArray<int> v1{ 4, 2, 7, 3, -5, 0, -3, 1 };
		assert(v1.mean() == 1.125);
		std::cout << "Mean test OK" << std::endl;
	}
	void test_mean_zero()
	{
		ExtArray<int> v1{ };
		assert(v1.mean() == 0);
		std::cout << "Mean test zero OK" << std::endl;
	}
	void test_mean_range()
	{
		ExtArray<int> v1{ 4, 2, 7, 3, -5, 0, -3, 1 };
		assert(v1.mean(0, 5) == 1.125);
		std::cout << "Mean test range OK" << std::endl;
	}

	void test_mean_range_invalid()
	{
		ExtArray<int> v1{ 4, 2, 7, 3, -5, 0, -3, 1 };
		try { assert(v1.mean(0, 6) == 1.125); }
		catch (std::invalid_argument) { std::cout << "Mean test range invalid OK" << std::endl; }
	}
	void test_median() {
		ExtArray<double> v2{ 4.5, 0.7, 10.8, 2.6, -3.5 };
		assert(v2.median() == 2.6);
		std::cout << "Median test OK" << std::endl;
	}
	void test_median_zero() {
		ExtArray<double> v2{ };
		assert(v2.median() == 0);
		std::cout << "Median test zero OK" << std::endl;
	}
	void test_mode() {
		ExtArray<int> v1{ 4, 2, 7, 2, 5, -5, 0, 5, 5 };
		assert(v1.mode() == std::pair(5, 3));
		std::cout << "Mode test OK" << std::endl;
	}

	void test_mode_zero() {
		ExtArray<int> v1{ };
		assert(v1.mode() == std::pair(0, 0));
		std::cout << "Mode test zero OK" << std::endl;
	}

	void test_checkSum_bin()
	{
		ExtArray<bool> v1{ true, false, false, true, true };
		assert(v1.checkSum() == 3);
		std::cout << "CheckSum bin test OK" << std::endl;
	}
	void test_checkSum_intBin()
	{
		ExtArray<int> v1{ 1, 0, 0, 1, 1, 0, 1 };
		assert(v1.checkSum() == 4);
		std::cout << "CheckSum int test OK" << std::endl;
	}
	void test_checkSum_invalid()
	{
		ExtArray<char> v1{ 1, 0, 0, 1, 1, 0, 1 };
		try { assert(v1.checkSum() == 4); }
		catch (std::bad_typeid) { std::cout << "CheckSum invalid test OK" << std::endl; }
	}
	void test_checkSum_intNotBin()
	{
		ExtArray<int> v1{ 1, 2, 3, 1, 1, 4, 1 };
		try { assert(v1.checkSum() == 4); }
		catch (std::logic_error) { std::cout << "CheckSum int not bin test OK" << std::endl; }
	}
}