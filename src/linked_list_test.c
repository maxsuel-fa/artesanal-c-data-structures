#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

#include "../include/linked_list.h"

void test_constructor(void) {
    linked_list ll = new_linked_list();

    CU_ASSERT_NOT_EQUAL(ll, NULL);
    CU_ASSERT_EQUAL(ll->head, NULL);
    CU_ASSERT_EQUAL(ll->tail, NULL);
}

void test_count(void) {
    linked_list ll = new_linked_list();

    for (int i = 0; i < 10; ++i) {
        ll->insert(i, ll);
    }

    for (int i = 0; i < 10; ++i) {
        CU_ASSERT_EQUAL(ll->count(i, ll), 1);
    }

    ll->insert(5, ll);
    ll->insert(18, ll);
    ll->insert(3, ll);

    CU_ASSERT_EQUAL(ll->count(5, ll), 2);
    CU_ASSERT_EQUAL(ll->count(18, ll), 1);
    CU_ASSERT_EQUAL(ll->count(3, ll), 2);

    CU_ASSERT_EQUAL(ll->count(-1, ll), 0);
}

void test_insert(void) {
    linked_list ll = new_linked_list();

    ll->insert(1, ll);
    CU_ASSERT_NOT_EQUAL(ll->head, NULL);
    CU_ASSERT_NOT_EQUAL(ll->tail, NULL);

    CU_ASSERT_EQUAL(ll->head->data, 1);

    ll->insert(2, ll);
    CU_ASSERT_EQUAL(ll->head->data, 2);
    CU_ASSERT_NOT_EQUAL(ll->head->next, NULL);
    CU_ASSERT_EQUAL(ll->head->next->data, 1);
    CU_ASSERT_EQUAL(ll->tail->data, 1);
}

int main() {
   if (CUE_SUCCESS != CU_initialize_registry())
      return CU_get_error();
   CU_basic_set_mode(CU_BRM_VERBOSE);

   CU_pSuite pSuite = CU_add_suite("Linked List Test", 0, 0);
   CU_add_test(pSuite, "test_constructor", test_constructor);
   CU_add_test(pSuite, "test_count", test_count);
   CU_add_test(pSuite, "test_insert", test_insert);

   CU_basic_run_tests();
   return CU_get_error();
}
