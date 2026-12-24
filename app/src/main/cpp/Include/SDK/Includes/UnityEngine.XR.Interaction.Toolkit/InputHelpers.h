#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class InputHelpers

				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "InputHelpers", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.InputHelpers/ButtonInfo[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_ButtonData() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ButtonData");
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.InputHelpers/ButtonInfo[] */
					static void set_s_ButtonData(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_ButtonData");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_Axis2DNames() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Axis2DNames");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String[] */
					static void set_s_Axis2DNames(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_Axis2DNames");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> static T k_DefaultPressThreshold() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_DefaultPressThreshold");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					static void set_k_DefaultPressThreshold(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("k_DefaultPressThreshold");
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> static T IsPressed(BNM::IL2CPP::Il2CppObject* device, int button, BNM::IL2CPP::Il2CppObject** isPressed, float pressThreshold) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPressed", 4);
						return __bnm__method__(device, button, isPressed, pressThreshold);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> static T TryReadSingleValue(BNM::IL2CPP::Il2CppObject* device, int button, BNM::IL2CPP::Il2CppObject** singleValue) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryReadSingleValue", 3);
						return __bnm__method__(device, button, singleValue);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> static T TryReadAxis2DValue(BNM::IL2CPP::Il2CppObject* device, int axis2D, BNM::IL2CPP::Il2CppObject** $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryReadAxis2DValue", 3);
						return __bnm__method__(device, axis2D, $value);
					}
					
				};
			}
		}
	}
}
