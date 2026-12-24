#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Collections {
		class IEqualityComparer
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Collections", "IEqualityComparer", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, y);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetHashCode(BNM::IL2CPP::Il2CppObject* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
			}
			
		};
	}
}
