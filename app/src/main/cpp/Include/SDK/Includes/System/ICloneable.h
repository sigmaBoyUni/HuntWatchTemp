#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class ICloneable
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "ICloneable", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Clone() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clone", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
