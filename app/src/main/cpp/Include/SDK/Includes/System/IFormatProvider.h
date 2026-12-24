#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class IFormatProvider
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "IFormatProvider", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetFormat(BNM::MonoType* formatType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFormat", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](formatType);
		}
		
	};
}
