#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Filtering {
					class XRLastSelectedEvaluator : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Filtering", "XRLastSelectedEvaluator", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.XR.Interaction.Toolkit.IXRInteractable,System.Single> */
						template <typename T = void* /*GENERICTYPE*/> T m_InteractableSelectionTimeMap() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InteractableSelectionTimeMap");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.XR.Interaction.Toolkit.IXRInteractable,System.Single> */
						void set_m_InteractableSelectionTimeMap(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_InteractableSelectionTimeMap");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T m_MaxTime() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MaxTime");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Single */
						void set_m_MaxTime(float value) {
							static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MaxTime");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: System.Single */
						template <typename T = float> T get_maxTime() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maxTime", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_maxTime(float $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_maxTime", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T OnSelect(BNM::IL2CPP::Il2CppObject* args) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSelect", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T OnLink(BNM::IL2CPP::Il2CppObject* interactor) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnLink", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T OnUnlink(BNM::IL2CPP::Il2CppObject* interactor) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnUnlink", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T OnDisable() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T CalculateNormalizedScore(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* target) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateNormalizedScore", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, target);
						}
						
					};
				}
			}
		}
	}
}
