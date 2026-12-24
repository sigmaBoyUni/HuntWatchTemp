#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			class InputRuntime

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.LowLevel", "InputRuntime", BNM::Image("Unity.InputSystem.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.IInputRuntime */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_Instance() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Instance");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.LowLevel.IInputRuntime */
				static void set_s_Instance(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_Instance");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Double */
				template <typename T = double> static T s_CurrentTimeOffsetToRealtimeSinceStartup() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_CurrentTimeOffsetToRealtimeSinceStartup");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Double */
				static void set_s_CurrentTimeOffsetToRealtimeSinceStartup(double value) {
					static BNM::Field<double> __bnm__field__ = StaticClass().GetField("s_CurrentTimeOffsetToRealtimeSinceStartup");
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}
