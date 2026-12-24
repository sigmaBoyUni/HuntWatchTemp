#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Voice {
		namespace Samples {
			namespace Shapes {
				class ShapeSampleInstructions : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.Voice.Samples.Shapes", "ShapeSampleInstructions", BNM::Image("Meta.Voice.Samples.Shapes.dll"));
					}
					
					/* @brief Orig Type: System.String[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T steps() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("steps");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String[] */
					static void set_steps(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("steps");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.UI.Text */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T instructionText() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("instructionText");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.UI.Text */
					void set_instructionText(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("instructionText");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.Voice.Samples.Shapes.ShapeSampleInstructions/Step */
					template <typename T = int> T currentStep() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentStep");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.Voice.Samples.Shapes.ShapeSampleInstructions/Step */
					void set_currentStep(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("currentStep");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: Meta.Voice.Samples.Shapes.ShapeSampleInstructions/Step */
					template <typename T = int> T get_CurrentStep() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentStep", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T get_CurrentStepText() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentStepText", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnValidate() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnValidate", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnEnable() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Update() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UpdateStep() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateStep", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
