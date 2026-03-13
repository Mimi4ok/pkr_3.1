#include "pch.h"
#include "CppUnitTest.h"
#include "../lab3.1/lab3.1.cpp"
#include "../lab3.1/lab3.1.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestProject
{
    TEST_CLASS(UnitTestStructure)
    {
    public:

        TEST_METHOD(TestStructureLinksFromProject)
        {
            Elem* p = CreateStructure();

            // перевірка значень
            Assert::AreEqual(1, p->info);
            Assert::AreEqual(2, p->link1->info);
            Assert::AreEqual(4, p->link2->info);
            Assert::AreEqual(3, p->link1->link1->info);

            // перевірка зв’язків
            Assert::IsTrue(p->link1->link2 == p->link2);
            Assert::IsTrue(p->link1->link1->link1 == p->link1);
            Assert::IsTrue(p->link1->link1->link2 == p);

            Assert::IsTrue(p->link2->link1 == p->link1);
            Assert::IsTrue(p->link2->link2 == p->link1->link1);

            // очищення пам'яті через проектну функцію
            DeleteStructure(p);
        }
    };
}