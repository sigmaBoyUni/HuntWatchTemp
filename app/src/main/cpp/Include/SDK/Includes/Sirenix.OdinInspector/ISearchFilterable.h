#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace OdinInspector {
		class ISearchFilterable
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.OdinInspector", "ISearchFilterable", BNM::Image("Sirenix.OdinInspector.Attributes.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsMatch(BNM::Structures::Mono::String* searchString) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsMatch", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](searchString);
			}
			
		};
	}
}
