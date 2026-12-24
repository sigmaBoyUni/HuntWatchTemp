#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class ILogger
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "ILogger", BNM::Image("Sirenix.Serialization.Config.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T LogWarning(BNM::Structures::Mono::String* warning) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogWarning", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](warning);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T LogError(BNM::Structures::Mono::String* error) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogError", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](error);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T LogException(BNM::IL2CPP::Il2CppObject* exception) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogException", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](exception);
			}
			
		};
	}
}
