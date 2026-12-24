#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace OdinInspector {
		class ISelfValidator
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.OdinInspector", "ISelfValidator", BNM::Image("Sirenix.OdinInspector.Attributes.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Validate(BNM::IL2CPP::Il2CppObject* result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Validate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
			}
			
		};
	}
}
