#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	class ThrowStub : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Unity", "ThrowStub", BNM::Image("System.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ThrowNotSupportedException_2() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowNotSupportedException", 0);
			return __bnm__method__();
		}
		
	};
}
