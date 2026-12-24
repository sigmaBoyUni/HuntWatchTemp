#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class IComparable
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "IComparable", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T CompareTo(BNM::IL2CPP::Il2CppObject* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareTo", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
		}
		
	};
}
