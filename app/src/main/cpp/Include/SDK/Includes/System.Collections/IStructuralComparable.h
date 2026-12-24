#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Collections {
		class IStructuralComparable
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Collections", "IStructuralComparable", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T CompareTo(BNM::IL2CPP::Il2CppObject* other, BNM::IL2CPP::Il2CppObject* comparer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareTo", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other, comparer);
			}
			
		};
	}
}
