#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace AffordanceSystem {
					namespace Rendering {
						class MaterialHelperBase : public BNM::UnityEngine::MonoBehaviour
						{
							public:
							static BNM::Class StaticClass() {
								return BNM::Class("UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Rendering", "MaterialHelperBase", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
							}
							
							/* @brief Orig Type: UnityEngine.Renderer */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Renderer() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Renderer");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.Renderer */
							void set_m_Renderer(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Renderer");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Int32 */
							template <typename T = int> T m_MaterialIndex() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MaterialIndex");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Int32 */
							void set_m_MaterialIndex(int value) {
								static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_MaterialIndex");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T $isInitialized$() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$isInitialized$");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_$isInitialized$(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$isInitialized$");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							
							/* @brief Orig Type: UnityEngine.Renderer */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rendererTarget() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rendererTarget", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_rendererTarget(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_rendererTarget", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Int32 */
							template <typename T = int> T get_materialIndex() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_materialIndex", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_materialIndex(int $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_materialIndex", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T get_isInitialized() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isInitialized", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_isInitialized(bool $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isInitialized", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnEnable() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T Initialize() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: UnityEngine.Material */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T GetSharedMaterialForTarget() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSharedMaterialForTarget", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							
						};
					}
				}
			}
		}
	}
}
