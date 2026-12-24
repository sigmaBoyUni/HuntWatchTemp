#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			class ITextInputReceiver
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.LowLevel", "ITextInputReceiver", BNM::Image("Unity.InputSystem.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnTextInput(char character) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTextInput", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](character);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnIMECompositionChanged(BNM::IL2CPP::Il2CppObject* compositionString) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnIMECompositionChanged", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](compositionString);
				}
				
			};
		}
	}
}
