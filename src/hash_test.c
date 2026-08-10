#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

#include "../include/set.h"

void test_set_constructor(void) {
    set s = new_set();

    CU_ASSERT_NOT_EQUAL(s->container, NULL);
    CU_ASSERT_NOT_EQUAL(s->has, NULL);
    CU_ASSERT_NOT_EQUAL(s->insert, NULL);
}

void test_has(void) {
    set s = new_set();

    CU_ASSERT_FALSE(s->has(0, s));

    Integer index = s->hash(0, s);
    s->container[index] = new_linked_list();
    s->container[index]->insert(0, s->container[index]);
    CU_ASSERT_TRUE(s->has(0, s));

    for (int i = 0; i < 100; ++i) {
        index = s->hash(i, s);
        if (!s->container[index]) {
            s->container[index] = new_linked_list();
        }
        s->container[index]->insert(i, s->container[index]);
    }

    for (int i = 0; i < 100; ++i) {
        CU_ASSERT_TRUE(s->has(i, s));
    }

    CU_ASSERT_FALSE(s->has(101, s));
}

void test_insert(void) {
    set s = new_set();

    s->insert(1, s);
    CU_ASSERT_TRUE(s->has(1, s));

    for (int i = 0; i < 6000; ++i) {
        s->insert(i, s);
    }

    for (int i = 0; i < 6000; ++i) {
        CU_ASSERT_TRUE(s->has(i, s));
    }
}

int main() {
   if (CUE_SUCCESS != CU_initialize_registry())
      return CU_get_error();
   CU_basic_set_mode(CU_BRM_VERBOSE);

   CU_pSuite pSuite = CU_add_suite("Hash Set Test", 0, 0);
   CU_add_test(pSuite, "test_constructor", test_set_constructor);
   CU_add_test(pSuite, "test_has", test_has);
   CU_add_test(pSuite, "test_insert", test_insert);

   CU_basic_run_tests();
   return CU_get_error();
}
