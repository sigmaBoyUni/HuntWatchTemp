#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Filtering {
					class XRPokeFilter : public BNM::UnityEngine::MonoBehaviour
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Filtering", "XRPokeFilter", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRBaseInteractable */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Interactable() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Interactable");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.XRBaseInteractable */
						void set_m_Interactable(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Interactable");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.Collider */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_PokeCollider() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PokeCollider");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.Collider */
						void set_m_PokeCollider(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_PokeCollider");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Filtering.PokeThresholdDatumProperty */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_PokeConfiguration() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PokeConfiguration");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Filtering.PokeThresholdDatumProperty */
						void set_m_PokeConfiguration(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_PokeConfiguration");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Filtering.XRPokeLogic */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_PokeLogic() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PokeLogic");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Filtering.XRPokeLogic */
						void set_m_PokeLogic(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_PokeLogic");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: Unity.XR.CoreUtils.Bindings.BindingsGroup */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_BindingsGroup() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_BindingsGroup");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: Unity.XR.CoreUtils.Bindings.BindingsGroup */
						void set_m_BindingsGroup(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_BindingsGroup");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRBaseInteractable */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T get_pokeInteractable() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pokeInteractable", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_pokeInteractable(BNM::IL2CPP::Il2CppObject* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_pokeInteractable", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: UnityEngine.Collider */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T get_pokeCollider() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pokeCollider", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_pokeCollider(BNM::IL2CPP::Il2CppObject* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_pokeCollider", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Filtering.PokeThresholdDatumProperty */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T get_pokeConfiguration() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pokeConfiguration", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_pokeConfiguration(BNM::IL2CPP::Il2CppObject* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_pokeConfiguration", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: Unity.XR.CoreUtils.Bindings.Variables.IReadOnlyBindableVariable`1<UnityEngine.XR.Interaction.Toolkit.Filtering.PokeStateData> */
						template <typename T = void* /*GENERICTYPE*/> T get_pokeStateData() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pokeStateData", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T get_canProcess() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_canProcess", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Reset() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T OnValidate() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnValidate", 0);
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
						/* @brief Orig Type: System.Void */
						template <typename T = void> T OnDestroy() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T OnDrawGizmosSelected() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDrawGizmosSelected", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T SetupBindings() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetupBindings", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T ClearBindings() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearBindings", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T Process(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* interactable) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Process", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, interactable);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T Process_1(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* interactable, float interactionStrength) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Process", 3);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, interactable, interactionStrength);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T OnHoverEntered(BNM::IL2CPP::Il2CppObject* args) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnHoverEntered", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T OnHoverExited(BNM::IL2CPP::Il2CppObject* args) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnHoverExited", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRBaseInteractable */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T FindPokeInteractable() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindPokeInteractable", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: UnityEngine.Collider */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T FindPokeCollider() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindPokeCollider", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Setup() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Setup", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						
					};
				}
			}
		}
	}
}
