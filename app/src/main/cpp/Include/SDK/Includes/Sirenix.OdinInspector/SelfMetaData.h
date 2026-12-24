#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace OdinInspector {
		class SelfMetaData : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.OdinInspector", "SelfMetaData", BNM::Image("Sirenix.OdinInspector.Attributes.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Add(BNM::Structures::Mono::String* key, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, $value);
			}
			
		};
	}
}
