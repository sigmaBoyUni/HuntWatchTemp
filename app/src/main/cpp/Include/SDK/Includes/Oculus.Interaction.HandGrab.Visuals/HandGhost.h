#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace HandGrab {
			namespace Visuals {
				class HandGhost : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Oculus.Interaction.HandGrab.Visuals", "HandGhost", BNM::Image("Oculus.Interaction.dll"));
					}
					
					/* @brief Orig Type: Oculus.Interaction.HandGrab.Visuals.HandPuppet */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _puppet() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_puppet");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Oculus.Interaction.HandGrab.Visuals.HandPuppet */
					void set__puppet(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_puppet");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Oculus.Interaction.HandGrab.HandGrabPose */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _handGrabPose() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handGrabPose");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Oculus.Interaction.HandGrab.HandGrabPose */
					void set__handGrabPose(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_handGrabPose");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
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
					template <typename T = void> T Start() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SetPose(BNM::IL2CPP::Il2CppObject* handGrabPose) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPose", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handGrabPose);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SetPose_1(BNM::IL2CPP::Il2CppObject* userPose, BNM::IL2CPP::Il2CppObject* rootPose) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPose", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](userPose, rootPose);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SetRootPose(BNM::IL2CPP::Il2CppObject* rootPose, BNM::IL2CPP::Il2CppObject* relativeTo) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetRootPose", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rootPose, relativeTo);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T InjectAllHandGhost(BNM::IL2CPP::Il2CppObject* puppet) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllHandGhost", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](puppet);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T InjectHandPuppet(BNM::IL2CPP::Il2CppObject* puppet) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectHandPuppet", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](puppet);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T InjectOptionalHandGrabPose(BNM::IL2CPP::Il2CppObject* handGrabPose) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalHandGrabPose", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handGrabPose);
					}
					
				};
			}
		}
	}
}
