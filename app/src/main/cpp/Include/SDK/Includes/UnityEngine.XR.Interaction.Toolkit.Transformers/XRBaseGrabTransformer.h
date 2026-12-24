#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Transformers {
					class XRBaseGrabTransformer : public BNM::UnityEngine::MonoBehaviour
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Transformers", "XRBaseGrabTransformer", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T get_canProcess() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_canProcess", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Transformers.XRBaseGrabTransformer/RegistrationMode */
						template <typename T = int> T get_registrationMode() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_registrationMode", 0);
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
						template <typename T = void> T OnLink(BNM::IL2CPP::Il2CppObject* grabInteractable) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnLink", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](grabInteractable);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T OnGrab(BNM::IL2CPP::Il2CppObject* grabInteractable) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnGrab", 1);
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
						/* @brief Orig Type: System.Void */
						template <typename T = void> T OnUnlink(BNM::IL2CPP::Il2CppObject* grabInteractable) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnUnlink", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](grabInteractable);
						}
						
					};
				}
			}
		}
	}
}
