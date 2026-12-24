#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace HandGrab {
			class HandGrabPose : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.HandGrab", "HandGrabPose", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Object */
				template <typename T = BNM::UnityEngine::Object*> T _surface() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_surface");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set__surface(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_surface");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Grab.GrabSurfaces.IGrabSurface */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _snapSurface() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_snapSurface");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Grab.GrabSurfaces.IGrabSurface */
				void set__snapSurface(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_snapSurface");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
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
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _usesHandPose() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_usesHandPose");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__usesHandPose(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_usesHandPose");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.HandGrab.HandPose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _handPose() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handPose");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.HandGrab.HandPose */
				void set__handPose(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_handPose");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Oculus.Interaction.Grab.GrabSurfaces.IGrabSurface */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SnapSurface() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SnapSurface", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_SnapSurface(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SnapSurface", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Oculus.Interaction.HandGrab.HandPose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_HandPose() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HandPose", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_RelativeScale() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RelativeScale", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_RelativePose() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RelativePose", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_RelativeTo() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RelativeTo", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Reset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T UsesHandPose() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UsesHandPose", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T CalculateBestPose(BNM::IL2CPP::Il2CppObject* userPose, int handedness, BNM::IL2CPP::Il2CppObject* scoringModifier, BNM::IL2CPP::Il2CppObject* relativeTo, BNM::IL2CPP::Il2CppObject* result) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateBestPose", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](userPose, handedness, scoringModifier, relativeTo, result);
				}
				/* @brief Orig Type: Oculus.Interaction.Grab.GrabPoseScore */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CompareNearPoses(BNM::IL2CPP::Il2CppObject* worldPoint, BNM::IL2CPP::Il2CppObject* scoringModifier, BNM::IL2CPP::Il2CppObject* relativeTo, BNM::IL2CPP::Il2CppObject** bestWorldPose) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareNearPoses", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](worldPoint, scoringModifier, relativeTo, bestWorldPose);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllHandGrabPose(BNM::IL2CPP::Il2CppObject* relativeTo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllHandGrabPose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](relativeTo);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectRelativeTo(BNM::IL2CPP::Il2CppObject* relativeTo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectRelativeTo", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](relativeTo);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOptionalSurface(BNM::IL2CPP::Il2CppObject* surface) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalSurface", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](surface);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOptionalHandPose(BNM::IL2CPP::Il2CppObject* handPose) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalHandPose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handPose);
				}
				
			};
		}
	}
}
