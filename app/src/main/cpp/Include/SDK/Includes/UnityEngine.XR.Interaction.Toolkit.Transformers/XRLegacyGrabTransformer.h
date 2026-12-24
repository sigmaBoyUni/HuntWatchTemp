#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Transformers {
					class XRLegacyGrabTransformer : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Transformers", "XRLegacyGrabTransformer", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						/* @brief Orig Type: UnityEngine.Rigidbody */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Rigidbody() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Rigidbody");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.Rigidbody */
						void set_m_Rigidbody(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Rigidbody");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.Pose */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_OffsetPose() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OffsetPose");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.Pose */
						void set_m_OffsetPose(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_OffsetPose");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: System.Void */
						template <typename T = void> T OnLink(BNM::IL2CPP::Il2CppObject* grabInteractable) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnLink", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](grabInteractable);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T OnGrabCountChanged(BNM::IL2CPP::Il2CppObject* grabInteractable, BNM::IL2CPP::Il2CppObject* targetPose, BNM::Structures::Unity::Vector3 localScale) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnGrabCountChanged", 3);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](grabInteractable, targetPose, localScale);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Process(BNM::IL2CPP::Il2CppObject* grabInteractable, int updatePhase, BNM::IL2CPP::Il2CppObject* targetPose, BNM::IL2CPP::Il2CppObject* localScale) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Process", 4);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](grabInteractable, updatePhase, targetPose, localScale);
						}
						/* @brief Orig Type: UnityEngine.Pose */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T CalculateOffsetPoseLegacy(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* grabInteractable) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateOffsetPoseLegacy", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, grabInteractable);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T UpdateTarget(BNM::IL2CPP::Il2CppObject* grabInteractable, BNM::IL2CPP::Il2CppObject* targetPose) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateTarget", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](grabInteractable, targetPose);
						}
						
					};
				}
			}
		}
	}
}
