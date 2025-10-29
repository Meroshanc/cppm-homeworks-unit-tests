#include "tests.h"

using namespace Tests;

int main()
{
	test_mean();
	test_mean_zero();
	test_mean_range();
	test_mean_range_invalid();
	test_median();
	test_median_zero();
	test_mode();
	test_mode_zero();
	test_checkSum_bin();
	test_checkSum_intBin();
	test_checkSum_invalid();
	test_checkSum_intNotBin();

	return EXIT_SUCCESS;
}