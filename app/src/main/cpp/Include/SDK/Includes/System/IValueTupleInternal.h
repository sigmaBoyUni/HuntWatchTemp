#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class IValueTupleInternal
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "IValueTupleInternal", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetHashCode(BNM::IL2CPP::Il2CppObject* comparer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](comparer);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T ToStringEnd() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToStringEnd", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
