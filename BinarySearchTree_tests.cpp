#include "BinarySearchTree.hpp"
#include "unit_test_framework.hpp"


TEST(test_stub) {
    // Add your tests here
    ASSERT_TRUE(true);
}

TEST(test_assert_invariants)
{
    BinarySearchTree<int> tree;
    tree.insert(10);
    tree.insert(1);
    tree.insert(2);
    tree.insert(6);
    tree.insert(4);
    tree.insert(12);
    tree.insert(11);
    ASSERT_TRUE(tree.check_sorting_invariant());
}
TEST(test_assert_invariants_empty)
{
    BinarySearchTree<int> tree;
    ASSERT_TRUE(tree.check_sorting_invariant());
}
TEST(test_assert_invariants_broken_less)
{
    BinarySearchTree<int> tree;
    tree.insert(10);
    tree.insert(12);
    tree.insert(11);
    BinarySearchTree<int>::Iterator it = tree.find(11);
    *it = 1;
    ASSERT_FALSE(tree.check_sorting_invariant());
}
TEST(test_assert_invariants_broken_greater)
{
    BinarySearchTree<int> tree;
    tree.insert(10);
    tree.insert(1);
    tree.insert(2);
    BinarySearchTree<int>::Iterator it = tree.find(2);
    *it = 19;
    ASSERT_FALSE(tree.check_sorting_invariant());
}
TEST(test_min_val_greater_than)
{
    BinarySearchTree<int> tree;
    tree.insert(10);
    tree.insert(1);
    tree.insert(2);
    tree.insert(6);
    tree.insert(4);
    tree.insert(12);
    tree.insert(11);
    int greater_than = 3;
    ASSERT_EQUAL(greater_than + 1, *tree.min_greater_than(greater_than));
}
TEST(test_min_val_greater_than_greater)
{
    BinarySearchTree<int> tree;
    tree.insert(10);
    tree.insert(1);
    tree.insert(2);
    tree.insert(6);
    tree.insert(4);
    tree.insert(12);
    tree.insert(11);
    int greater_than = 13;
    ASSERT_TRUE(tree.min_greater_than(greater_than) == tree.end());
}
TEST(test_min_val_greater_than_first)
{
    BinarySearchTree<int> tree;
    tree.insert(10);
    tree.insert(1);
    tree.insert(2);
    tree.insert(6);
    tree.insert(4);
    tree.insert(12);
    tree.insert(11);
    int greater_than = -1;
    ASSERT_EQUAL(*tree.min_greater_than(greater_than), 1);
}
TEST(test_min_val_greater_than_map_bug)
{
    BinarySearchTree<int> tree;
    tree.insert(10);
    tree.insert(1);
    tree.insert(2);
    tree.insert(6);
    tree.insert(4);
    tree.insert(12);
    tree.insert(11);
    int greater_than = 11;
    tree.min_greater_than(greater_than);
    ASSERT_EQUAL(*tree.min_greater_than(greater_than), 12);
}
TEST(test_max)
{
    BinarySearchTree<int> tree;
    tree.insert(10);
    tree.insert(1);
    tree.insert(2);
    tree.insert(6);
    tree.insert(4);
    tree.insert(12);
    tree.insert(11);
    ASSERT_EQUAL(*tree.max_element(), 12);
}
TEST(test_max_empty)
{
    BinarySearchTree<int> tree;
    ASSERT_EQUAL(tree.max_element(), tree.end());
}
TEST(test_min)
{
    BinarySearchTree<int> tree;
    tree.insert(-10);
    tree.insert(-1);
    tree.insert(2);
    tree.insert(6);
    tree.insert(4);
    tree.insert(12);
    tree.insert(11);
    ASSERT_EQUAL(*tree.min_element(), -10);
}
TEST(test_min_empty)
{
    BinarySearchTree<int> tree;
    ASSERT_EQUAL(tree.min_element(), tree.end());
}
TEST(test_find)
{
    BinarySearchTree<int> tree;
    tree.insert(2);
    tree.insert(6);
    tree.insert(-10);
    tree.insert(-1);
    tree.insert(4);
    tree.insert(12);
    tree.insert(11);
    ASSERT_EQUAL(*tree.find(2), 2);
}
TEST(test_find_not)
{
    BinarySearchTree<int> tree;
    tree.insert(2);
    tree.insert(6);
    tree.insert(-10);
    tree.insert(-1);
    tree.insert(4);
    tree.insert(12);
    tree.insert(11);
    ASSERT_EQUAL(tree.find(27313341), tree.end());
}
TEST(test_assignment)
{
    BinarySearchTree<int> tree;
    BinarySearchTree<int> tree2;
    tree.insert(2);
    tree.insert(6);
    tree.insert(-10);
    tree.insert(-1);
    tree.insert(4);
    tree.insert(12);
    tree.insert(11);
    tree2 = tree;
    ASSERT_EQUAL(*tree2.find(12), 12);
    ASSERT_TRUE(tree2.check_sorting_invariant());
    ASSERT_EQUAL(*tree2.min_element(), -10);
    ASSERT_EQUAL(*tree2.max_element(), 12);
    ASSERT_EQUAL(tree2.size(), 7);
}
TEST(test_height)
{
    BinarySearchTree<int> tree;
    tree.insert(2);
    tree.insert(6);
    tree.insert(-10);
    tree.insert(-1);
    tree.insert(4);
    tree.insert(12);
    tree.insert(11);
    ASSERT_EQUAL(tree.height(), 4);
}
TEST(test_height_empty)
{
    BinarySearchTree<int> tree;
    ASSERT_EQUAL(tree.height(), 0);
}
TEST(tree_size_empty)
{
    BinarySearchTree<int> tree;
    ASSERT_EQUAL(tree.size(), 0);
}   
TEST(tree_empty)
{
    BinarySearchTree<int> tree;
    ASSERT_TRUE(tree.empty());
}
TEST(tree_empty_2)
{
    BinarySearchTree<int> tree;
    tree.insert(4);
    tree.insert(10);
    ASSERT_FALSE(tree.empty());
}
TEST(test_traverse_preorder_empty)
{
    BinarySearchTree<int> tree;
    std::ostringstream os; 
    tree.traverse_preorder(os);
    ASSERT_EQUAL(os.str(), "");
}
TEST(test_traverse_inorder_empty)
{
    BinarySearchTree<int> tree;
    std::ostringstream os; 
    tree.traverse_inorder(os);
    ASSERT_EQUAL(os.str(), "");
}
TEST(test_traverse_preorder_unbalanced)
{
    BinarySearchTree<int> tree;
    std::ostringstream os; 
    tree.insert(5);
    tree.insert(3);
    tree.insert(4);
    tree.insert(6);
    tree.traverse_preorder(os);
    ASSERT_EQUAL(os.str(), "5 3 4 6 ");
}
TEST(test_traverse_inorder_unbalanced)
{
    BinarySearchTree<int> tree;
    std::ostringstream os; 
    tree.insert(5);
    tree.insert(3);
    tree.insert(4);
    tree.insert(6);
    tree.traverse_inorder(os);
    ASSERT_EQUAL(os.str(), "3 4 5 6 ");
}
TEST_MAIN()
