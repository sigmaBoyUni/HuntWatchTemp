#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class TunnelingVignetteController : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "TunnelingVignetteController", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> static T k_DefaultShader() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_DefaultShader");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					static void set_k_DefaultShader(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_DefaultShader");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.VignetteParameters */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_DefaultParameters() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DefaultParameters");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.VignetteParameters */
					void set_m_DefaultParameters(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_DefaultParameters");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.VignetteParameters */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CurrentParameters() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentParameters");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.VignetteParameters */
					void set_m_CurrentParameters(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CurrentParameters");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.LocomotionVignetteProvider> */
					template <typename T = void* /*GENERICTYPE*/> T m_LocomotionVignetteProviders() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LocomotionVignetteProviders");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.LocomotionVignetteProvider> */
					void set_m_LocomotionVignetteProviders(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_LocomotionVignetteProviders");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.TunnelingVignetteController/ProviderRecord> */
					template <typename T = void* /*GENERICTYPE*/> T m_ProviderRecords() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ProviderRecords");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.TunnelingVignetteController/ProviderRecord> */
					void set_m_ProviderRecords(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ProviderRecords");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.MeshRenderer */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_MeshRender() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MeshRender");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.MeshRenderer */
					void set_m_MeshRender(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_MeshRender");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.MeshFilter */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_MeshFilter() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MeshFilter");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.MeshFilter */
					void set_m_MeshFilter(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_MeshFilter");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Material */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_SharedMaterial() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SharedMaterial");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Material */
					void set_m_SharedMaterial(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_SharedMaterial");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.MaterialPropertyBlock */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_VignettePropertyBlock() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_VignettePropertyBlock");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.MaterialPropertyBlock */
					void set_m_VignettePropertyBlock(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_VignettePropertyBlock");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.VignetteParameters */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_defaultParameters() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultParameters", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_defaultParameters(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_defaultParameters", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.VignetteParameters */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_currentParameters() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_currentParameters", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.LocomotionVignetteProvider> */
					template <typename T = void* /*GENERICTYPE*/> T get_locomotionVignetteProviders() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_locomotionVignetteProviders", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_locomotionVignetteProviders(void* /*GENERICTYPE*/ $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_locomotionVignetteProviders", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T BeginTunnelingVignette(BNM::IL2CPP::Il2CppObject* provider) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginTunnelingVignette", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T EndTunnelingVignette(BNM::IL2CPP::Il2CppObject* provider) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndTunnelingVignette", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T PreviewInEditor(BNM::IL2CPP::Il2CppObject* previewParameters) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PreviewInEditor", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](previewParameters);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Awake() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Reset() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Update() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UpdateTunnelingVignette(BNM::IL2CPP::Il2CppObject* parameters) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateTunnelingVignette", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](parameters);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T TrySetUpMaterial() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrySetUpMaterial", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
