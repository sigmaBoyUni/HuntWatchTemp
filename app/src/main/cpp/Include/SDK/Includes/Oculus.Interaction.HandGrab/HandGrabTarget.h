#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace HandGrab {
			class HandGrabTarget : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.HandGrab", "HandGrabTarget", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _relativeTo() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_relativeTo");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Transform */
				void set__relativeTo(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_relativeTo");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.HandGrab.HandGrabResult */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _handGrabResult() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handGrabResult");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.HandGrab.HandGrabResult */
				void set__handGrabResult(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_handGrabResult");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.HandGrab.HandAlignType */
				template <typename T = int> T $HandAlignment$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$HandAlignment$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.HandGrab.HandAlignType */
				void set_$HandAlignment$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$HandAlignment$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.HandGrab.HandGrabTarget/GrabAnchor */
				template <typename T = int> T $Anchor$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Anchor$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.HandGrab.HandGrabTarget/GrabAnchor */
				void set_$Anchor$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$Anchor$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Oculus.Interaction.HandGrab.HandPose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_HandPose() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HandPose", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetWorldPoseDisplaced(BNM::IL2CPP::Il2CppObject* offset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetWorldPoseDisplaced", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](offset);
				}
				/* @brief Orig Type: Oculus.Interaction.HandGrab.HandAlignType */
				template <typename T = int> T get_HandAlignment() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HandAlignment", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_HandAlignment(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_HandAlignment", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Oculus.Interaction.HandGrab.HandGrabTarget/GrabAnchor */
				template <typename T = int> T get_Anchor() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Anchor", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Anchor(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Anchor", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Set(BNM::IL2CPP::Il2CppObject* relativeTo, int handAlignment, int anchor, BNM::IL2CPP::Il2CppObject* handGrabResult) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Set", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](relativeTo, handAlignment, anchor, handGrabResult);
				}
				
			};
		}
	}
}
