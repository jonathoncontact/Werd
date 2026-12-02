/**
 * Unit Tests for the class
**/

#include <gtest/gtest.h>
#include "Werd.h"

class WerdTest : public ::testing::Test
{
	protected:
		WerdTest(){} //constructor runs before each test
		virtual ~WerdTest(){} //destructor cleans up after tests
		virtual void SetUp(){} //sets up before each test (after constructor)
		virtual void TearDown(){} //clean up after each test, (before destructor)
};


// TEST(WerdTest, smoke_test) {
//   Werd game("Secret");
//   ASSERT_EQ( true, game.guess("Secret") );
// }


TEST(WerdTest, correctGuess)
{
	Werd game("Secret");
	ASSERT_EQ(true, game.guess("Secret"));
}

TEST(WerdTest, incorrectGuess)
{
	//wrong by same distance
	Werd game("Secret");
	ASSERT_EQ(false, game.guess("thissi"));
}

TEST(WerdTest, empty)
{
	//return false empty
    Werd game("Secret");
    ASSERT_EQ(false, game.guess(""));
}


// Distance below


TEST(WerdTest, lessThan)
{
	//return false less than
    Werd game("Secret");
    ASSERT_EQ(6u, game.distance("less"));
}


TEST(WerdTest, greaterThan)
{
	//return false greater than
    Werd game("Secret");
    ASSERT_EQ(6u, game.distance("GreaterThan"));
}

TEST(WerdTest, offByOne)
{
	//return false off by one 
    Werd game("Secret");
    ASSERT_EQ(false, game.guess("tecret"));
}

TEST(WerdTest, offByTwo)
{
	//return false off by two 
    Werd game("Secret");
    ASSERT_EQ(false, game.guess("ttcret"));
}