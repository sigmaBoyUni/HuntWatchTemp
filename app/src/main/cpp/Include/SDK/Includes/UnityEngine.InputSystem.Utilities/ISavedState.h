#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Utilities {
			class ISavedState
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Utilities", "ISavedState", BNM::Image("Unity.InputSystem.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T StaticDisposeCurrentState() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StaticDisposeCurrentState", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RestoreSavedState() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RestoreSavedState", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
