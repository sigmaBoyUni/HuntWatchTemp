#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class ReflectionOnlyType : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "ReflectionOnlyType", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: System.RuntimeTypeHandle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TypeHandle() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TypeHandle", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
