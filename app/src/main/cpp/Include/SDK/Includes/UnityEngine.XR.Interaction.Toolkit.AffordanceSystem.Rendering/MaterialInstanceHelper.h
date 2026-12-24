#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace AffordanceSystem {
					namespace Rendering {
						class MaterialInstanceHelper : public BNM::IL2CPP::Il2CppObject
						{
							public:
							static BNM::Class StaticClass() {
								return BNM::Class("UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Rendering", "MaterialInstanceHelper", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
							}
							
							/* @brief Orig Type: UnityEngine.Material */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_MaterialInstance() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MaterialInstance");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.Material */
							void set_m_MaterialInstance(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_MaterialInstance");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnDestroy() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T TryGetMaterialInstance(BNM::IL2CPP::Il2CppObject** materialInstance) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetMaterialInstance", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](materialInstance);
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
