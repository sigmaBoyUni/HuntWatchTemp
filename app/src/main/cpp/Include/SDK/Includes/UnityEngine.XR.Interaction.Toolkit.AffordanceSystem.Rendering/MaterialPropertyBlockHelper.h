#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace AffordanceSystem {
					namespace Rendering {
						class MaterialPropertyBlockHelper : public BNM::IL2CPP::Il2CppObject
						{
							public:
							static BNM::Class StaticClass() {
								return BNM::Class("UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Rendering", "MaterialPropertyBlockHelper", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
							}
							
							/* @brief Orig Type: UnityEngine.MaterialPropertyBlock */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_PropertyBlock() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PropertyBlock");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.MaterialPropertyBlock */
							void set_m_PropertyBlock(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_PropertyBlock");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_IsDirty() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsDirty");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_IsDirty(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsDirty");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnDestroy() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T LateUpdate() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LateUpdate", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: UnityEngine.MaterialPropertyBlock */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T GetMaterialPropertyBlock(bool markPropertyBlockAsDirty) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMaterialPropertyBlock", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](markPropertyBlockAsDirty);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T Initialize() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							
						};
					}
				}
			}
		}
	}
}
