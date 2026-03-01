#include "pch.h"
#include "CppUnitTest.h"
#include "../lr_8.1_string/lr_8.1_string.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestCount_NoPatterns)
		{
			string s = "abcdef";
			Assert::AreEqual(0, Count(s));
		}

		TEST_METHOD(TestCount_OnePattern)
		{
			string s = "ab,c-de";
			Assert::AreEqual(1, Count(s));
		}

		TEST_METHOD(TestCount_MultiplePatterns)
		{
			string s = "ab,c-de,g-h";
			Assert::AreEqual(2, Count(s));
		}

		TEST_METHOD(TestCount_OverlappingCheck)
		{
			string s = ",a-,b-,c-";
			Assert::AreEqual(3, Count(s));
		}

		TEST_METHOD(TestCount_ShortString)
		{
			string s = "a";
			Assert::AreEqual(0, Count(s));
		}


		TEST_METHOD(TestReplace_NoPatterns)
		{
			string s = "abcdef";
			Assert::AreEqual(string("abcdef"), Replace(s));
		}

		TEST_METHOD(TestReplace_OnePattern)
		{
			string s = "ab,c-de";
			Assert::AreEqual(string("ab**de"), Replace(s));
		}

		TEST_METHOD(TestReplace_MultiplePatterns)
		{
			string s = "ab,c-de,g-h";
			Assert::AreEqual(string("ab**de**h"), Replace(s));
		}

		TEST_METHOD(TestReplace_AllPatterns)
		{
			string s = ",a-,b-,c-";
			Assert::AreEqual(string("******"), Replace(s));
		}

		TEST_METHOD(TestReplace_ShortString)
		{
			string s = "x";
			Assert::AreEqual(string("x"), Replace(s));
		}
	};
}
