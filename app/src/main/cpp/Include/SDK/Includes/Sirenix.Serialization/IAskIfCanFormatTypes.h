#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class IAskIfCanFormatTypes
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "IAskIfCanFormatTypes", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CanFormatType(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanFormatType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
			}
			
		};
	}
}
