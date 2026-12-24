#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Utilities {
			class ExceptionHelpers

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Utilities", "ExceptionHelpers", BNM::Image("Unity.InputSystem.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsExceptionIndicatingBugInCode(BNM::IL2CPP::Il2CppObject* exception) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsExceptionIndicatingBugInCode", 1);
					return __bnm__method__(exception);
				}
				
			};
		}
	}
}
