#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class Axis1DPrioritySelector : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "Axis1DPrioritySelector", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: Oculus.Interaction.Axis1DPrioritySelector/AxisData[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _axisData() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_axisData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.Axis1DPrioritySelector/AxisData[] */
			void set__axisData(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_axisData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> T _fallbackIfNoMatchAxis() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_fallbackIfNoMatchAxis");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Object */
			void set__fallbackIfNoMatchAxis(BNM::UnityEngine::Object* value) {
				static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_fallbackIfNoMatchAxis");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.Input.IAxis1D */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T FallbackIfNoMatchAxis() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FallbackIfNoMatchAxis");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.Input.IAxis1D */
			void set_FallbackIfNoMatchAxis(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("FallbackIfNoMatchAxis");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.Axis1DPrioritySelector/AxisData */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ActiveAxis() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ActiveAxis");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.Axis1DPrioritySelector/AxisData */
			void set_ActiveAxis(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ActiveAxis");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Oculus.Interaction.Input.IAxis1D */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Current() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Current", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Awake() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Start() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T Value() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Value", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Interaction.Input.IAxis1D */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetActiveAxis() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetActiveAxis", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAll(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* axisData, BNM::IL2CPP::Il2CppObject* fallbackIfNoMatchAxis) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAll", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](axisData, fallbackIfNoMatchAxis);
			}
			
		};
	}
}
