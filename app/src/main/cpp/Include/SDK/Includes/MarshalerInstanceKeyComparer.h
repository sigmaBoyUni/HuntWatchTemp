#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class MarshalerInstanceKeyComparer : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "MarshalerInstanceKeyComparer", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Equals(void* /*GENERICTYPE*/ lhs, void* /*GENERICTYPE*/ rhs) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](lhs, rhs);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetHashCode(void* /*GENERICTYPE*/ key) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
		}
		
	};
}
