#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Collections {
		class IStructuralEquatable
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Collections", "IStructuralEquatable", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* other, BNM::IL2CPP::Il2CppObject* comparer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other, comparer);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetHashCode(BNM::IL2CPP::Il2CppObject* comparer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](comparer);
			}
			
		};
	}
}
