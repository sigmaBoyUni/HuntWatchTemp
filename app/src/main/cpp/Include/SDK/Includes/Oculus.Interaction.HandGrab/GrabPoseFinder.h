#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace HandGrab {
			class GrabPoseFinder : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.HandGrab", "GrabPoseFinder", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.HandGrab.HandGrabPose> */
				template <typename T = void* /*GENERICTYPE*/> T _handGrabPoses() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handGrabPoses");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.HandGrab.HandGrabPose> */
				void set__handGrabPoses(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_handGrabPoses");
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
				/* @brief Orig Type: Oculus.Interaction.HandGrab.GrabPoseFinder/InterpolationCache */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _interpolationCache() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_interpolationCache");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.HandGrab.GrabPoseFinder/InterpolationCache */
				void set__interpolationCache(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_interpolationCache");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_UsesHandPose() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UsesHandPose", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T SupportsHandedness(int handedness) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SupportsHandedness", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handedness);
				}
				/* @brief Orig Type: Oculus.Interaction.HandGrab.GrabPoseFinder/FindResult */
				template <typename T = int> T FindBestPose(BNM::IL2CPP::Il2CppObject* userPose, float handScale, int handedness, BNM::IL2CPP::Il2CppObject* scoringModifier, BNM::IL2CPP::Il2CppObject* result) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindBestPose", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](userPose, handScale, handedness, scoringModifier, result);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T CalculateBestScaleInterpolatedPose(BNM::IL2CPP::Il2CppObject* userPose, int handedness, float handScale, BNM::IL2CPP::Il2CppObject* scoringModifier, BNM::IL2CPP::Il2CppObject* result) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateBestScaleInterpolatedPose", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](userPose, handedness, handScale, scoringModifier, result);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T FindInterpolationRange(float relativeHandScale, void* /*GENERICTYPE*/ grabPoses, BNM::IL2CPP::Il2CppObject** from, BNM::IL2CPP::Il2CppObject** to, BNM::IL2CPP::Il2CppObject** t) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindInterpolationRange", 5);
					return __bnm__method__(relativeHandScale, grabPoses, from, to, t);
				}
				/* @brief Orig Type: Oculus.Interaction.HandGrab.HandGrabPose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T FindPreviousScaledGrabPose(void* /*GENERICTYPE*/ grabPoses, float upLimit, bool notEqual) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindPreviousScaledGrabPose", 3);
					return __bnm__method__(grabPoses, upLimit, notEqual);
				}
				/* @brief Orig Type: Oculus.Interaction.HandGrab.HandGrabPose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T FindNextScaledGrabPose(void* /*GENERICTYPE*/ grabPoses, float lowLimit, bool notEqual) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindNextScaledGrabPose", 3);
					return __bnm__method__(grabPoses, lowLimit, notEqual);
				}
				
			};
		}
	}
}
