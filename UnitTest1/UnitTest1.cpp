#include "pch.h"
#include "CppUnitTest.h"
#include "../PR06.2.recurs/PR06.2.recurs.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			std::vector<int> numbers = { 5, 2, 3, 4, 7, 1, 2, 3, -1, 5, 6, 7 };
			int min = get_min_element_index_recursive(0, 0, numbers);
			int max = get_max_element_index_recursive(0, 0, numbers);
			int sum = get_indices_sum(max, min);
			Assert::AreEqual(sum, 12);
		}
	};
}
