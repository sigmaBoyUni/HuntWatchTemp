#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class SizeManager : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "SizeManager", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: SizeChanger */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T lastSizeChanger() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastSizeChanger");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: SizeChanger */
		void set_lastSizeChanger(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("lastSizeChanger");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<SizeChanger> */
		template <typename T = void* /*GENERICTYPE*/> T touchingChangers() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("touchingChangers");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<SizeChanger> */
		void set_touchingChangers(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("touchingChangers");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.LineRenderer[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T lineRenderers() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lineRenderers");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.LineRenderer[] */
		void set_lineRenderers(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("lineRenderers");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<System.Single> */
		template <typename T = void* /*GENERICTYPE*/> T initLineScalar() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("initLineScalar");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<System.Single> */
		void set_initLineScalar(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("initLineScalar");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: VRRig */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T targetRig() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("targetRig");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: VRRig */
		void set_targetRig(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("targetRig");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: GorillaLocomotion.Player */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T targetPlayer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("targetPlayer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: GorillaLocomotion.Player */
		void set_targetPlayer(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("targetPlayer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T magnitudeThreshold() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("magnitudeThreshold");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_magnitudeThreshold(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("magnitudeThreshold");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T rate() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_rate(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("rate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T mainCameraTransform() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("mainCameraTransform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_mainCameraTransform(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("mainCameraTransform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: SizeManager/SizeChangerType */
		template <typename T = int> T myType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("myType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: SizeManager/SizeChangerType */
		void set_myType(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("myType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T lastScale() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastScale");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_lastScale(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("lastScale");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_currentScale() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_currentScale", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_currentSizeLayerMaskValue() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_currentSizeLayerMaskValue", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_currentSizeLayerMaskValue(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_currentSizeLayerMaskValue", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CollectLineRenderers(BNM::IL2CPP::Il2CppObject* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CollectLineRenderers", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T FixedUpdate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FixedUpdate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: SizeChanger */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T ControllingChanger(BNM::IL2CPP::Il2CppObject* t) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ControllingChanger", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](t);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T ScaleFromChanger(BNM::IL2CPP::Il2CppObject* sC, BNM::IL2CPP::Il2CppObject* t) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScaleFromChanger", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sC, t);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T LerpSizeToNormal(float currentSize) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LerpSizeToNormal", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](currentSize);
		}
		
	};
}
