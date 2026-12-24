#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class WeakKeyComparer : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "WeakKeyComparer", BNM::Image("System.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T System_Collections_IEqualityComparer_Equals(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IEqualityComparer.Equals", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, y);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T System_Collections_IEqualityComparer_GetHashCode(BNM::IL2CPP::Il2CppObject* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IEqualityComparer.GetHashCode", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
		}
		
	};
}
