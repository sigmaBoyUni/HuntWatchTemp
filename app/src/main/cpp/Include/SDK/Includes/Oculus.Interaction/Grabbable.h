#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class Grabbable : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "Grabbable", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> T _oneGrabTransformer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_oneGrabTransformer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Object */
			void set__oneGrabTransformer(BNM::UnityEngine::Object* value) {
				static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_oneGrabTransformer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> T _twoGrabTransformer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_twoGrabTransformer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Object */
			void set__twoGrabTransformer(BNM::UnityEngine::Object* value) {
				static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_twoGrabTransformer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Transform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _targetTransform() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_targetTransform");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Transform */
			void set__targetTransform(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_targetTransform");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _maxGrabPoints() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_maxGrabPoints");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__maxGrabPoints(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_maxGrabPoints");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.ITransformer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _activeTransformer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_activeTransformer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.ITransformer */
			void set__activeTransformer(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_activeTransformer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.ITransformer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T OneGrabTransformer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OneGrabTransformer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.ITransformer */
			void set_OneGrabTransformer(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OneGrabTransformer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.ITransformer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T TwoGrabTransformer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TwoGrabTransformer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.ITransformer */
			void set_TwoGrabTransformer(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("TwoGrabTransformer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_MaxGrabPoints() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MaxGrabPoints", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_MaxGrabPoints(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MaxGrabPoints", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Transform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Transform() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Transform", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Pose> */
			template <typename T = void* /*GENERICTYPE*/> T get_GrabPoints() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_GrabPoints", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Awake() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Start() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProcessPointerEvent(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessPointerEvent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T BeginTransform() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginTransform", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateTransform() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateTransform", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EndTransform() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndTransform", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDisable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalOneGrabTransformer(BNM::IL2CPP::Il2CppObject* transformer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalOneGrabTransformer", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](transformer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalTwoGrabTransformer(BNM::IL2CPP::Il2CppObject* transformer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalTwoGrabTransformer", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](transformer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalTargetTransform(BNM::IL2CPP::Il2CppObject* targetTransform) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalTargetTransform", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetTransform);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Startb__15_0() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<Start>b__15_0", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
