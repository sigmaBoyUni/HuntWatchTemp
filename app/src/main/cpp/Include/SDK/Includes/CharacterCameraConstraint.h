#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class CharacterCameraConstraint : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "CharacterCameraConstraint", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T FADE_RAY_LENGTH() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FADE_RAY_LENGTH");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_FADE_RAY_LENGTH(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("FADE_RAY_LENGTH");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T FADE_OVERLAP_MAXIMUM() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FADE_OVERLAP_MAXIMUM");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_FADE_OVERLAP_MAXIMUM(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("FADE_OVERLAP_MAXIMUM");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T FADE_AMOUNT_MAXIMUM() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FADE_AMOUNT_MAXIMUM");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_FADE_AMOUNT_MAXIMUM(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("FADE_AMOUNT_MAXIMUM");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRCameraRig */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CameraRig() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CameraRig");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRCameraRig */
		void set_CameraRig(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("CameraRig");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.LayerMask */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CollideLayers() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CollideLayers");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.LayerMask */
		void set_CollideLayers(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("CollideLayers");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T HeightOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HeightOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_HeightOffset(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("HeightOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T MinimumHeight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MinimumHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_MinimumHeight(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("MinimumHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T MaximumHeight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaximumHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_MaximumHeight(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("MaximumHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.CapsuleCollider */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _character() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_character");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.CapsuleCollider */
		void set__character(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_character");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: SimpleCapsuleWithStickMovement */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _simplePlayerController() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_simplePlayerController");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: SimpleCapsuleWithStickMovement */
		void set__simplePlayerController(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_simplePlayerController");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnEnable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDisable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CameraUpdate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CameraUpdate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T CheckCameraOverlapped() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckCameraOverlapped", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T CheckCameraNearClipping(BNM::IL2CPP::Il2CppObject** result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckCameraNearClipping", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
		}
		
	};
}
