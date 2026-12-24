#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRFace : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRFace", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: OVRFaceExpressions */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _faceExpressions() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_faceExpressions");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRFaceExpressions */
		void set__faceExpressions(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_faceExpressions");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T _blendShapeStrengthMultiplier() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_blendShapeStrengthMultiplier");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set__blendShapeStrengthMultiplier(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_blendShapeStrengthMultiplier");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.SkinnedMeshRenderer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _skinnedMeshRenderer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_skinnedMeshRenderer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.SkinnedMeshRenderer */
		void set__skinnedMeshRenderer(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_skinnedMeshRenderer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: OVRFaceExpressions */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_FaceExpressions() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FaceExpressions", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_FaceExpressions(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_FaceExpressions", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_BlendShapeStrengthMultiplier() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BlendShapeStrengthMultiplier", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_BlendShapeStrengthMultiplier(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_BlendShapeStrengthMultiplier", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.SkinnedMeshRenderer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T RetrieveSkinnedMeshRenderer() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RetrieveSkinnedMeshRenderer", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.SkinnedMeshRenderer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SkinnedMesh() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SkinnedMesh", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRFaceExpressions */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T SearchFaceExpressions() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SearchFaceExpressions", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Start() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRFaceExpressions/FaceExpression */
		template <typename T = int> T GetFaceExpression(int blendShapeIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFaceExpression", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](blendShapeIndex);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T GetWeightValue(int blendShapeIndex, BNM::IL2CPP::Il2CppObject** weightValue) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetWeightValue", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](blendShapeIndex, weightValue);
		}
		
	};
}
